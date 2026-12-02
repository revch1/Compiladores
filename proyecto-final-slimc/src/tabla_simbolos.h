#ifndef TABLA_SIMBOLOS_H
#define TABLA_SIMBOLOS_H

#include <stddef.h>

#define MAX_NOMBRE 64

typedef enum { TIPO_ERROR, TIPO_INT, TIPO_DOUBLE, TIPO_TEXTO } Tipo;
typedef enum { VARIABLE, PARAMETRO, CONSTANTE, MACRO, FUNCION } Clase;
typedef struct Ambito Ambito;

typedef struct {
    Tipo tipo;
    int linea;
} Argumento;

typedef struct {
    Argumento *datos;
    size_t cantidad;
    size_t capacidad;
} Argumentos;

extern int errores_semanticos;

void agregar_argumento(Argumentos *lista, Tipo tipo, int linea);
void liberar_argumentos(Argumentos *lista);

Ambito *abrir_funcion(const char *nombre, Tipo tipo, int linea);
Ambito *abrir_bloque(void);
void cerrar_ambito(Ambito *ambito);
void declarar_parametro(const char *nombre, Tipo tipo, int linea);
void declarar_valor(const char *nombre, Clase clase, Tipo tipo,
                    Tipo inicializador, int linea);
void declarar_macro(const char *nombre, Tipo tipo, int linea);

Tipo tipo_identificador(const char *nombre, const char *condicion, int linea);
Tipo llamar_funcion(const char *nombre, const Argumentos *args, int linea);
Tipo operar(Tipo izq, Tipo der, int resultado_entero, int linea);
Tipo operar_unario(Tipo tipo, int resultado_entero, int linea);
void validar_asignacion(const char *nombre, Tipo tipo, int linea);
void validar_condicion(Tipo tipo, const char *condicion, int linea);
void validar_retorno(Tipo tipo, int linea);

void imprimir_tabla(void);
void liberar_tabla(void);

#endif
