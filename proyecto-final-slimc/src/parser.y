%code requires {
#include "tabla_simbolos.h"
}

%{
#include <stdio.h>
#include <stdlib.h>
#include "tabla_simbolos.h"

int yylex(void);
void yyerror(const char *mensaje);
extern FILE *yyin;

int errores_lexicos;
static int errores_sintacticos;
static const char *contexto_condicion;
%}

%locations
%define parse.error custom
%define parse.lac full

%union {
    char nombre[MAX_NOMBRE];
    Tipo tipo;
    Ambito *ambito;
    Argumentos args;
    const char *contexto;
}

%token FIN_ARCHIVO 0 "fin de archivo"
%token INCLUIR "#include" DEFINE "#define" CABECERA "cabecera <archivo.h>"
%token CABECERA_INVALIDA "cabecera mal formada"
%token FIN_DIRECTIVA "fin de directiva"
%token CONST "const" INT "int" DOUBLE "double" RETURN "return" MAIN "main"
%token IF "if" ELSE "else" WHILE "while"
%token EQ "==" NEQ "!=" LEQ "<=" GEQ ">=" AND "&&" OR "||"
%token <nombre> ID "identificador"
%token ENTERO "entero" DECIMAL "decimal" TEXTO "cadena"

%type <tipo> tipo literal literal_numerico literal_directiva expresion llamada
%type <args> argumentos argumentos_opt
%type <ambito> cabecera_funcion cabecera_main apertura_bloque
%type <contexto> inicio_if inicio_while

%destructor { liberar_argumentos(&$$); } <args>
%destructor { cerrar_ambito($$); } <ambito>
%destructor { contexto_condicion = $$; } <contexto>

%left OR
%left AND
%left EQ NEQ
%left '<' '>' LEQ GEQ
%left '+' '-'
%left '*' '/'
%precedence '!' SIGNO

%start programa

%%

programa:
    preambulo funciones principal funciones
    ;

preambulo:
    %empty
    | preambulo directiva
    | preambulo constante_global
    | preambulo error FIN_DIRECTIVA { yyerrok; }
    ;

directiva:
    INCLUIR CABECERA FIN_DIRECTIVA
    | DEFINE ID literal_directiva FIN_DIRECTIVA
        { declarar_macro($2, $3, @2.first_line); }
    ;

constante_global:
    CONST tipo ID '=' literal_directiva ';'
        { declarar_valor($3, CONSTANTE, $2, $5, @3.first_line); }
    | CONST error ';' { yyerrok; }
    ;

funciones:
    %empty
    | funciones funcion
    ;

funcion:
    cabecera_funcion parametros_funcion cuerpo { cerrar_ambito($1); }
    ;

principal:
    cabecera_main parametros_main cuerpo { cerrar_ambito($1); }
    ;

cabecera_funcion:
    tipo ID { $$ = abrir_funcion($2, $1, @2.first_line); }
    ;

cabecera_main:
    INT MAIN { $$ = abrir_funcion("main", TIPO_INT, @2.first_line); }
    ;

parametros_funcion:
    '(' parametros_opt ')'
    | '(' error ')' { yyerrok; }
    ;

parametros_main:
    '(' ')'
    | '(' error ')' { yyerrok; }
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
    tipo ID { declarar_parametro($2, $1, @2.first_line); }
    ;

tipo:
    INT { $$ = TIPO_INT; }
    | DOUBLE { $$ = TIPO_DOUBLE; }
    ;

literal_numerico:
    ENTERO { $$ = TIPO_INT; }
    | DECIMAL { $$ = TIPO_DOUBLE; }
    ;

literal:
    literal_numerico
    | TEXTO { $$ = TIPO_TEXTO; }
    ;

literal_directiva:
    literal
    | '+' literal_numerico { $$ = $2; }
    | '-' literal_numerico { $$ = $2; }
    ;

cuerpo:
    '{' sentencias '}'
    | '{' sentencias error '}' { yyerrok; }
    ;

sentencias:
    %empty
    | sentencias sentencia
    ;

sentencia:
    declaracion_variable
    | asignacion
    | llamada ';'
    | RETURN expresion ';' { validar_retorno($2, @1.first_line); }
    | seleccion
    | iteracion
    | bloque
    | error ';' { yyerrok; }
    ;

declaracion_variable:
    tipo ID ';'
        { declarar_valor($2, VARIABLE, $1, TIPO_ERROR, @2.first_line); }
    | tipo ID '=' expresion ';'
        { declarar_valor($2, VARIABLE, $1, $4, @2.first_line); }
    | CONST tipo ID '=' expresion ';'
        { declarar_valor($3, CONSTANTE, $2, $5, @3.first_line); }
    ;

asignacion:
    ID '=' expresion ';' { validar_asignacion($1, $3, @1.first_line); }
    ;

seleccion:
    condicion_if bloque
    | condicion_if bloque ELSE bloque
    ;

iteracion:
    condicion_while bloque
    ;

inicio_if:
    IF '(' { $$ = contexto_condicion; contexto_condicion = "if"; }
    ;

inicio_while:
    WHILE '(' { $$ = contexto_condicion; contexto_condicion = "while"; }
    ;

condicion_if:
    inicio_if expresion ')'
        { validar_condicion($2, "if", @2.first_line); contexto_condicion = $1; }
    | inicio_if error ')' { contexto_condicion = $1; yyerrok; }
    ;

condicion_while:
    inicio_while expresion ')'
        { validar_condicion($2, "while", @2.first_line); contexto_condicion = $1; }
    | inicio_while error ')' { contexto_condicion = $1; yyerrok; }
    ;

apertura_bloque:
    '{' { $$ = abrir_bloque(); }
    ;

bloque:
    apertura_bloque sentencias '}' { cerrar_ambito($1); }
    | apertura_bloque sentencias error '}' { cerrar_ambito($1); yyerrok; }
    ;

expresion:
    literal
    | ID { $$ = tipo_identificador($1, contexto_condicion, @1.first_line); }
    | llamada
    | '(' expresion ')' { $$ = $2; }
    | '+' expresion %prec SIGNO { $$ = operar_unario($2, 0, @1.first_line); }
    | '-' expresion %prec SIGNO { $$ = operar_unario($2, 0, @1.first_line); }
    | '!' expresion            { $$ = operar_unario($2, 1, @1.first_line); }
    | expresion '+' expresion  { $$ = operar($1, $3, 0, @2.first_line); }
    | expresion '-' expresion  { $$ = operar($1, $3, 0, @2.first_line); }
    | expresion '*' expresion  { $$ = operar($1, $3, 0, @2.first_line); }
    | expresion '/' expresion  { $$ = operar($1, $3, 0, @2.first_line); }
    | expresion '<' expresion  { $$ = operar($1, $3, 1, @2.first_line); }
    | expresion '>' expresion  { $$ = operar($1, $3, 1, @2.first_line); }
    | expresion LEQ expresion  { $$ = operar($1, $3, 1, @2.first_line); }
    | expresion GEQ expresion  { $$ = operar($1, $3, 1, @2.first_line); }
    | expresion EQ expresion   { $$ = operar($1, $3, 1, @2.first_line); }
    | expresion NEQ expresion  { $$ = operar($1, $3, 1, @2.first_line); }
    | expresion AND expresion  { $$ = operar($1, $3, 1, @2.first_line); }
    | expresion OR expresion   { $$ = operar($1, $3, 1, @2.first_line); }
    ;

llamada:
    ID '(' argumentos_opt ')'
        { $$ = llamar_funcion($1, &$3, @1.first_line); liberar_argumentos(&$3); }
    ;

argumentos_opt:
    %empty { $$ = (Argumentos){0}; }
    | argumentos
    ;

argumentos:
    expresion { $$ = (Argumentos){0}; agregar_argumento(&$$, $1, @1.first_line); }
    | argumentos ',' expresion { $$ = $1; agregar_argumento(&$$, $3, @3.first_line); }
    ;

%%

static int yyreport_syntax_error(const yypcontext_t *contexto)
{
    yysymbol_kind_t esperados[4];
    int cantidad = yypcontext_expected_tokens(contexto, esperados, 4);
    if (cantidad < 0) return -cantidad;

    int linea = yypcontext_location(contexto)->first_line;
    yysymbol_kind_t token = yypcontext_token(contexto);
    fprintf(stderr, "Error sintactico (linea %d)", linea);
    if (token != YYSYMBOL_YYEMPTY)
        fprintf(stderr, ": token inesperado %s", yysymbol_name(token));
    for (int i = 0; i < cantidad; ++i)
        fprintf(stderr, "%s%s", i == 0 ? "; se esperaba " : " o ", yysymbol_name(esperados[i]));
    fputc('\n', stderr);
    ++errores_sintacticos;
    return 0;
}

void yyerror(const char *mensaje)
{
    fprintf(stderr, "Error sintactico (linea %d): %s\n", yylloc.first_line, mensaje);
    ++errores_sintacticos;
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        fprintf(stderr, "Uso: %s archivo.c\n", argv[0]);
        return EXIT_FAILURE;
    }

    yyin = fopen(argv[1], "r");
    if (!yyin) {
        perror(argv[1]);
        return EXIT_FAILURE;
    }

    int resultado = yyparse();
    fclose(yyin);
    imprimir_tabla();
    liberar_tabla();

    int total = errores_lexicos + errores_sintacticos + errores_semanticos;
    int aceptado = resultado == 0 && total == 0;
    printf("\n--- RESUMEN ---\n");
    printf("Errores lexicos: %d\n", errores_lexicos);
    printf("Errores sintacticos: %d\n", errores_sintacticos);
    printf("Errores semanticos: %d\n", errores_semanticos);
    printf("Total de errores: %d\n", total);
    printf("Analisis completado: %s\n", aceptado ? "ACCEPT" : "REJECT");
    return aceptado ? EXIT_SUCCESS : EXIT_FAILURE;
}
