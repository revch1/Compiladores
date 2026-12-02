#include "tabla_simbolos.h"

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Simbolo Simbolo;

struct Ambito {
    char nombre[MAX_NOMBRE + 32];
    Ambito *padre;
    Ambito *funcion;
    Simbolo *simbolo_funcion;
    Tipo tipo_retorno;
    Ambito *siguiente;
};

struct Simbolo {
    char nombre[MAX_NOMBRE];
    Clase clase;
    Tipo tipo;
    Argumentos firma;
    Ambito *ambito;
    Simbolo *siguiente;
};

int errores_semanticos;
static Ambito global = { .nombre = "global" };
static Ambito *actual = &global;
static Ambito *ambitos;
static size_t numero_bloque;
static Simbolo *tabla;
static Simbolo **fin_tabla = &tabla;

static void error_semantico(int linea, const char *formato, ...)
{
    va_list args;
    fprintf(stderr, "Error semantico (linea %d): ", linea);
    va_start(args, formato);
    vfprintf(stderr, formato, args);
    va_end(args);
    fputc('\n', stderr);
    ++errores_semanticos;
}

static void *reservar(void *anterior, size_t bytes)
{
    void *memoria = realloc(anterior, bytes);
    if (!memoria) {
        fputs("SlimC: memoria insuficiente\n", stderr);
        exit(EXIT_FAILURE);
    }
    return memoria;
}

void agregar_argumento(Argumentos *lista, Tipo tipo, int linea)
{
    if (lista->cantidad == lista->capacidad) {
        lista->capacidad = lista->capacidad ? 2 * lista->capacidad : 4;
        lista->datos = reservar(lista->datos, lista->capacidad * sizeof(*lista->datos));
    }
    lista->datos[lista->cantidad++] = (Argumento){ tipo, linea };
}

void liberar_argumentos(Argumentos *lista)
{
    free(lista->datos);
    *lista = (Argumentos){0};
}

static const char *nombre_tipo(Tipo tipo)
{
    switch (tipo) {
    case TIPO_INT: return "int";
    case TIPO_DOUBLE: return "double";
    case TIPO_TEXTO: return "cadena";
    default: return "-";
    }
}

static int es_numerico(Tipo tipo)
{
    return tipo == TIPO_INT || tipo == TIPO_DOUBLE;
}

static int compatible(Tipo destino, Tipo origen)
{
    return destino == origen || (destino == TIPO_DOUBLE && origen == TIPO_INT);
}

static Simbolo *buscar_en(const char *nombre, const Ambito *ambito)
{
    for (Simbolo *s = tabla; s; s = s->siguiente) {
        if (s->ambito == ambito && strcmp(s->nombre, nombre) == 0)
            return s;
    }
    return NULL;
}

static Simbolo *buscar(const char *nombre)
{
    for (Ambito *a = actual; a; a = a->padre) {
        Simbolo *s = buscar_en(nombre, a);
        if (s) return s;
    }
    return NULL;
}

static Simbolo *declarar(const char *nombre, Clase clase, Tipo tipo, int linea)
{
    Simbolo *previo = buscar_en(nombre, actual);
    if (previo) {
        if (clase == MACRO && previo->clase == MACRO)
            error_semantico(linea, "macro '%s' ya definida.", nombre);
        else
            error_semantico(linea, "'%s' ya declarado en este ambito.", nombre);
        return NULL;
    }

    Simbolo *s = reservar(NULL, sizeof(*s));
    *s = (Simbolo){ .clase = clase, .tipo = tipo, .ambito = actual };
    strcpy(s->nombre, nombre);
    *fin_tabla = s;
    fin_tabla = &s->siguiente;
    return s;
}

static Ambito *abrir_ambito(void)
{
    Ambito *a = reservar(NULL, sizeof(*a));
    *a = (Ambito){ .padre = actual, .funcion = actual->funcion, .siguiente = ambitos };
    ambitos = actual = a;
    return a;
}

Ambito *abrir_funcion(const char *nombre, Tipo tipo, int linea)
{
    Simbolo *s = declarar(nombre, FUNCION, tipo, linea);
    Ambito *a = abrir_ambito();
    strcpy(a->nombre, nombre);
    a->funcion = a;
    a->simbolo_funcion = s;
    a->tipo_retorno = tipo;
    return a;
}

Ambito *abrir_bloque(void)
{
    Ambito *a = abrir_ambito();
    snprintf(a->nombre, sizeof(a->nombre), "%.*s/bloque%zu",
             MAX_NOMBRE - 1, a->funcion->nombre, ++numero_bloque);
    return a;
}

void cerrar_ambito(Ambito *ambito)
{
    actual = ambito->padre;
}

void declarar_parametro(const char *nombre, Tipo tipo, int linea)
{
    if (actual->simbolo_funcion)
        agregar_argumento(&actual->simbolo_funcion->firma, tipo, linea);
    declarar(nombre, PARAMETRO, tipo, linea);
}

void declarar_valor(const char *nombre, Clase clase, Tipo tipo,
                    Tipo inicializador, int linea)
{
    if (declarar(nombre, clase, tipo, linea) &&
        inicializador != TIPO_ERROR && !compatible(tipo, inicializador)) {
        error_semantico(linea, "inicializacion incompatible de '%s': se esperaba '%s', se recibio '%s'.",
                        nombre, nombre_tipo(tipo), nombre_tipo(inicializador));
    }
}

void declarar_macro(const char *nombre, Tipo tipo, int linea)
{
    declarar(nombre, MACRO, tipo, linea);
}

Tipo tipo_identificador(const char *nombre, const char *condicion, int linea)
{
    Simbolo *s = buscar(nombre);
    if (!s) {
        if (condicion)
            error_semantico(linea, "variable '%s' no declarada en condicion '%s'.", nombre, condicion);
        else
            error_semantico(linea, "variable '%s' no declarada en el ambito actual.", nombre);
    } else if (s->clase == FUNCION) {
        error_semantico(linea, "'%s' es una funcion y se uso como valor.", nombre);
    } else {
        return s->tipo;
    }
    return TIPO_ERROR;
}

Tipo llamar_funcion(const char *nombre, const Argumentos *args, int linea)
{
    Simbolo *s = buscar(nombre);
    if (!s && strcmp(nombre, "printf") == 0) {
        if (args->cantidad && args->datos[0].tipo == TIPO_TEXTO) return TIPO_INT;
        if (!args->cantidad || args->datos[0].tipo != TIPO_ERROR)
            error_semantico(linea, "'printf' requiere una cadena como primer argumento.");
        return TIPO_ERROR;
    }
    if (!s || s->clase != FUNCION) {
        error_semantico(linea, s ? "'%s' no es una funcion." : "funcion '%s' no declarada.", nombre);
        return TIPO_ERROR;
    }

    int valido = args->cantidad == s->firma.cantidad;
    if (!valido) {
        error_semantico(linea, "la funcion '%s' espera %zu argumento(s), pero recibio %zu.",
                        nombre, s->firma.cantidad, args->cantidad);
    }
    for (size_t i = 0; i < args->cantidad && i < s->firma.cantidad; ++i) {
        Tipo esperado = s->firma.datos[i].tipo;
        Tipo recibido = args->datos[i].tipo;
        if (recibido == TIPO_ERROR) {
            valido = 0;
        } else if (!compatible(esperado, recibido)) {
            error_semantico(args->datos[i].linea,
                            "tipo incompatible en argumento %zu de '%s' (se esperaba '%s', se recibio '%s').",
                            i + 1, nombre, nombre_tipo(esperado), nombre_tipo(recibido));
            valido = 0;
        }
    }
    return valido ? s->tipo : TIPO_ERROR;
}

Tipo operar(Tipo izq, Tipo der, int resultado_entero, int linea)
{
    if (izq == TIPO_ERROR || der == TIPO_ERROR) return TIPO_ERROR;
    if (!es_numerico(izq) || !es_numerico(der)) {
        error_semantico(linea, "el operador requiere operandos numericos (int o double).");
        return TIPO_ERROR;
    }
    return resultado_entero || (izq == TIPO_INT && der == TIPO_INT) ? TIPO_INT : TIPO_DOUBLE;
}

Tipo operar_unario(Tipo tipo, int resultado_entero, int linea)
{
    if (tipo == TIPO_ERROR) return TIPO_ERROR;
    if (!es_numerico(tipo)) {
        error_semantico(linea, "el operador requiere un operando numerico (int o double).");
        return TIPO_ERROR;
    }
    return resultado_entero ? TIPO_INT : tipo;
}

void validar_asignacion(const char *nombre, Tipo tipo, int linea)
{
    Simbolo *s = buscar(nombre);
    if (!s || s->clase == FUNCION) {
        tipo_identificador(nombre, NULL, linea);
    } else if (s->clase == CONSTANTE || s->clase == MACRO) {
        error_semantico(linea, "no se puede asignar un valor a %s '%s'.",
                        s->clase == MACRO ? "la macro" : "la constante", nombre);
    } else if (tipo != TIPO_ERROR && !compatible(s->tipo, tipo)) {
        error_semantico(linea, "asignacion incompatible a '%s': se esperaba '%s', se recibio '%s'.",
                        nombre, nombre_tipo(s->tipo), nombre_tipo(tipo));
    }
}

void validar_condicion(Tipo tipo, const char *condicion, int linea)
{
    if (tipo != TIPO_ERROR && !es_numerico(tipo))
        error_semantico(linea, "la condicion '%s' requiere un valor numerico (int o double).", condicion);
}

void validar_retorno(Tipo tipo, int linea)
{
    Ambito *f = actual->funcion;
    if (tipo != TIPO_ERROR && !compatible(f->tipo_retorno, tipo))
        error_semantico(linea, "tipo de retorno incompatible en '%s': se esperaba '%s', se recibio '%s'.",
                        f->nombre, nombre_tipo(f->tipo_retorno), nombre_tipo(tipo));
}

void imprimir_tabla(void)
{
    static const char *const clases[] = { "Variable", "Parametro", "Constante", "Macro", "Funcion" };

    printf("\n--- TABLA DE SIMBOLOS ---\n");
    printf("%-20s %-12s %-8s %-23s %-8s %s\n",
           "Nombre", "Clase", "Tipo", "Ambito", "Aridad", "Constante");

    for (Simbolo *s = tabla; s; s = s->siguiente) {
        char aridad[32] = "-";
        if (s->clase == FUNCION)
            snprintf(aridad, sizeof(aridad), "%zu", s->firma.cantidad);
        printf("%-20s %-12s %-8s %-23s %-8s %s\n",
               s->nombre, clases[s->clase], nombre_tipo(s->tipo), s->ambito->nombre,
               aridad, s->clase == CONSTANTE || s->clase == MACRO ? "si" : "no");
    }
}

void liberar_tabla(void)
{
    while (tabla) {
        Simbolo *siguiente = tabla->siguiente;
        liberar_argumentos(&tabla->firma);
        free(tabla);
        tabla = siguiente;
    }
    while (ambitos) {
        Ambito *siguiente = ambitos->siguiente;
        free(ambitos);
        ambitos = siguiente;
    }
}
