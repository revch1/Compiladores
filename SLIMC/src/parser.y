%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int yylex(void);
void yyerror(const char *mensaje);
extern FILE *yyin;

int errores_lexicos = 0;
int errores_sintacticos = 0;
int errores_semanticos = 0;

static struct {
    char nombre[64];
    char firma[33];
    int ambito;
    int tipo;
    int funcion;
    int constante;
} tabla[128];

static int n = 0;
static int actual = -1;
static int numero = 0;

static char macros[128][64];
static int numero_macros = 0;

static void error(int linea, const char *nombre,
                  const char *mensaje)
{
    fprintf(stderr,
            "Error semantico (linea %d): %s: %s.\n",
            linea, nombre, mensaje);
    ++errores_semanticos;
}

static int declarar(const char *, int, int, int);
static int resolver(const char *, int, int);
static int llamar(const char *, const char *, int);
static void agregar(char *, int);
static void retorno(int, int);
static int operar(int, char, int, int);
static void declarar_constante(const char *, int, int);
static void asignar(const char *, int, int);
static void registrar_macro(const char *, int, int);
static void imprimir_tabla(void);
static void imprimir_resumen(void);
%}

%locations

%union {
    char nombre[64];
    char lista[33];
    int tipo;
}

%token CABECERA CONST INT DOUBLE RETURN MAIN PRINTF TEXTO
%token ENTERO DECIMAL INVALIDO DEFINE

%token <nombre> ID
%type <tipo> tipo literal expresion
%type <lista> argumentos argumentos_opt

%left '+' '-'
%left '*' '/' '%'

%%

programa:
    preambulo inicio_main cuerpo
    ;

preambulo:
      %empty
    | preambulo directiva
    | preambulo funcion
    | preambulo error ';' { yyerrok; }
    ;

directiva:
      CABECERA
    | DEFINE ID literal
        { registrar_macro($2, $3, @2.first_line); }
    | CONST tipo ID '=' literal ';'
        { declarar_constante($3, $2, @3.first_line); }
    ;

inicio_main:
    INT MAIN '(' ')'
    {
        actual = declarar("main", INT, 1, @2.first_line);
    }
    ;

funcion:
    cabecera '(' parametros_opt ')' cuerpo
    {
        actual = -1;
    }
    ;

cabecera:
    tipo ID
    {
        actual = declarar($2, $1, 1, @2.first_line);
        if (actual >= 0)
            tabla[actual].firma[0] = '\0';
    }
    ;

parametros_opt:
      %empty
    | parametros
    ;

parametros:
      parametro
    | parametros ',' parametro
    ;

parametro:
    tipo ID
    {
        declarar($2, $1, 0, @2.first_line);

        if (actual >= 0)
            agregar(tabla[actual].firma, $1);
    }
    ;

variable:
    tipo ID
    {
        declarar($2, $1, 0, @2.first_line);
    }
    ;

tipo:
      INT    { $$ = INT; }
    | DOUBLE { $$ = DOUBLE; }
    ;

cuerpo:
    '{' sentencias RETURN expresion ';' '}'
    {
        retorno($4, @3.first_line);
    }
    ;

sentencias:
      %empty
    | sentencias sentencia
    ;

sentencia:
      variable ';'
    | variable '=' expresion ';'
    | ID '=' expresion ';'
        {
            asignar($1, $3, @1.first_line);
        }
    | PRINTF '(' TEXTO mas_argumentos ')' ';'
    | error ';'
        {
            yyerrok;
        }
    ;

mas_argumentos:
      %empty
    | mas_argumentos ',' expresion
    ;

argumentos_opt:
      %empty
        { $$[0] = '\0'; }
    | argumentos
        { strcpy($$, $1); }
    ;

argumentos:
    expresion
    {
        $$[0] = '\0';
        agregar($$, $1);
    }
    | argumentos ',' expresion
    {
        strcpy($$, $1);
        agregar($$, $3);
    }
    ;

literal:
      ENTERO  { $$ = INT; }
    | DECIMAL { $$ = DOUBLE; }
    ;

expresion:
      literal
        { $$ = $1; }
    | ID
        {
            int i = resolver($1, 0, @1.first_line);
            $$ = i < 0 ? 0 : tabla[i].tipo;
        }
    | ID '(' argumentos_opt ')'
        { $$ = llamar($1, $3, @1.first_line); }
    | '(' expresion ')'
        { $$ = $2; }
    | expresion '+' expresion
        { $$ = operar($1, '+', $3, @2.first_line); }
    | expresion '-' expresion
        { $$ = operar($1, '-', $3, @2.first_line); }
    | expresion '*' expresion
        { $$ = operar($1, '*', $3, @2.first_line); }
    | expresion '/' expresion
        { $$ = operar($1, '/', $3, @2.first_line); }
    | expresion '%' expresion
        { $$ = operar($1, '%', $3, @2.first_line); }
    ;

%%

static int declarar(const char *nombre, int tipo,
                    int funcion, int linea)
{
    for (int i = 0; i < n; ++i) {
        if (tabla[i].ambito == actual &&
            !strcmp(tabla[i].nombre, nombre)) {
            error(linea, nombre, "declaracion duplicada");
            return -1;
        }
    }

    if (n >= 128) {
        fputs("Tabla llena.\n", stderr);
        exit(2);
    }

    strcpy(tabla[n].nombre, nombre);
    tabla[n].firma[0] = '\0';
    tabla[n].tipo = tipo;
    tabla[n].funcion = funcion;
    tabla[n].ambito = actual;
    tabla[n].constante = 0;

    return n++;
}

static void declarar_constante(const char *nombre,
                               int tipo, int linea)
{
    int i = declarar(nombre, tipo, 0, linea);

    if (i >= 0)
        tabla[i].constante = 1;
}

static void registrar_macro(const char *nombre,
                            int tipo, int linea)
{
    for (int i = 0; i < numero_macros; ++i) {
        if (!strcmp(macros[i], nombre)) {
            error(linea, nombre, "macro ya definida");
            return;
        }
    }

    if (numero_macros >= 128) {
        fputs("Limite de macros alcanzado.\n", stderr);
        exit(2);
    }

    strcpy(macros[numero_macros++], nombre);

    int idx = declarar(nombre, tipo, 0, linea);

    if (idx >= 0)
        tabla[idx].constante = 1;
}

static void asignar(const char *nombre, int tipo, int linea)
{
    int i = resolver(nombre, 0, linea);

    if (i < 0)
        return;

    if (tabla[i].constante) {
        error(linea, nombre,
              "no se puede reasignar una constante o macro");
        return;
    }

    if (tipo && tabla[i].tipo == INT && tipo == DOUBLE)
        error(linea, nombre,
              "asignacion double a una variable int");
}

static int resolver(const char *nombre, int funcion, int linea)
{
    for (int i = n - 1; i >= 0; --i) {
        if ((tabla[i].ambito == actual ||
             tabla[i].ambito == -1) &&
            !strcmp(tabla[i].nombre, nombre)) {

            if (tabla[i].funcion == funcion)
                return i;

            error(linea, nombre,
                  "uso incorrecto como dato o funcion");
            return -1;
        }
    }

    error(linea, nombre,
          "sin declaracion visible en este ambito");
    return -1;
}

static void agregar(char *lista, int tipo)
{
    size_t pos = strlen(lista);

    if (pos >= 32) {
        fputs("Maximo: 32 parametros.\n", stderr);
        exit(2);
    }

    lista[pos] = tipo == INT ? 'i' :
                 tipo == DOUBLE ? 'd' : '?';

    lista[pos + 1] = '\0';
}

static int llamar(const char *nombre,
                  const char *args, int linea)
{
    int i = resolver(nombre, 1, linea);

    if (i < 0)
        return 0;

    const char *firma = tabla[i].firma;

    if (strlen(firma) != strlen(args)) {
        fprintf(stderr,
                "Renglon %d: %s espera %zu argumentos; recibio %zu.\n",
                linea, nombre, strlen(firma), strlen(args));

        ++errores_semanticos;
        return 0;
    }

    for (int k = 0; args[k]; ++k) {
        if (args[k] == 'd' && firma[k] == 'i') {
            fprintf(stderr,
                    "Renglon %d: %s, argumento %d: "
                    "se esperaba int; se recibio double.\n",
                    linea, nombre, k + 1);

            ++errores_semanticos;
            return 0;
        }
    }

    return tabla[i].tipo;
}

static void retorno(int tipo, int linea)
{
    if (actual < 0)
        return;

    if (tipo && tabla[actual].tipo != tipo)
        error(linea, tabla[actual].nombre,
              "el tipo de return no coincide con la funcion");
}

static int operar(int a, char op, int b, int linea)
{
    int t = 0;

    if (a && b) {
        if (op == '%' && (a != INT || b != INT)) {
            fprintf(stderr,
                    "Renglon %d: %% requiere dos enteros.\n",
                    linea);
            ++errores_semanticos;
        } else {
            t = (a == DOUBLE || b == DOUBLE) ? DOUBLE : INT;
        }
    }

    printf("E%d | renglon %d | %c | %s\n",
           ++numero, linea, op,
           t == INT ? "int" :
           t == DOUBLE ? "double" : "invalido");

    return t;
}

static void imprimir_tabla(void)
{
    printf("\n=== TABLA DE SIMBOLOS ===\n");
    printf("%-15s | %-10s | %-8s | %-10s | %-6s | %s\n",
           "Nombre", "Clase", "Tipo", "Ambito",
           "Aridad", "Constante");

    printf("----------------------------------------------------------------------\n");

    for (int i = 0; i < n; ++i) {
        const char *clase =
            tabla[i].funcion ? "Funcion" :
            tabla[i].constante ? "Constante" : "Variable";

        const char *tipo =
            tabla[i].tipo == INT ? "int" : "double";

        const char *ambito =
            tabla[i].ambito == -1 ? "global" : "local";

        printf("%-15s | %-10s | %-8s | %-10s | %-6zu | %s\n",
               tabla[i].nombre, clase, tipo, ambito,
               strlen(tabla[i].firma),
               tabla[i].constante ? "Si" : "No");
    }

    printf("----------------------------------------------------------------------\n");
}

static void imprimir_resumen(void)
{
    printf("\n=== RESUMEN DE ERRORES ===\n");
    printf("Lexicos: %d\n", errores_lexicos);
    printf("Sintacticos: %d\n", errores_sintacticos);
    printf("Semanticos: %d\n", errores_semanticos);
    printf("Total: %d\n",
           errores_lexicos + errores_sintacticos +
           errores_semanticos);
}

void yyerror(const char *mensaje)
{
    (void)mensaje;

    fprintf(stderr,
            "Error sintactico (linea %d): no se esperaba este token.\n",
            yylloc.first_line);

    ++errores_sintacticos;
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        fprintf(stderr, "Uso: %s archivo.c\n", argv[0]);
        return 1;
    }

    yyin = fopen(argv[1], "r");

    if (!yyin) {
        perror(argv[1]);
        return 1;
    }

    int fallo = yyparse();

    fclose(yyin);

    imprimir_tabla();
    imprimir_resumen();

    return fallo || errores_lexicos ||
           errores_sintacticos || errores_semanticos;
}
