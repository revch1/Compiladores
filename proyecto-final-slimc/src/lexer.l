%option noyywrap noinput nounput yylineno nodefault
%s CODIGO DIRECTIVA INCLUSION
%x COMENTARIO

%{
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include "parser.tab.h"

#define YY_USER_ACTION yylloc.first_line = yylloc.last_line = yylineno;
/* Una directiva puede empezar tras espacios o comentarios al inicio de linea. */
#define TOKEN(t) do { if (YY_START == INITIAL) BEGIN(CODIGO); return (t); } while (0)

extern int errores_lexicos;
static int estado_comentario;
static int linea_comentario;

static int error_lexico(int linea, const char *mensaje)
{
    fprintf(stderr, "Error lexico (linea %d): %s\n", linea, mensaje);
    ++errores_lexicos;
    return YYerror;
}
%}

ID      [a-zA-Z_][a-zA-Z_0-9]*
D       [0-9]
EXP     [eE][+-]?{D}+
REAL    ({D}+"."{D}*|"."{D}+)({EXP})?|{D}+{EXP}
CADENA  \"([^\"\\\r\n]|\\[^\r\n])*
PREFIJO #[ \t]*

%%

<INITIAL>{PREFIJO}include       { BEGIN(INCLUSION); return INCLUIR; }
<INITIAL>{PREFIJO}define        { BEGIN(DIRECTIVA); return DEFINE; }
<INITIAL>{PREFIJO}{ID}          {
    BEGIN(DIRECTIVA);
    return error_lexico(yylineno, "directiva desconocida");
}
<INCLUSION>"<"[a-zA-Z0-9_./-]+".h"">" {
    BEGIN(DIRECTIVA);
    return CABECERA;
}
<INCLUSION>"<"[^>\r\n]*">"?    { BEGIN(DIRECTIVA); return CABECERA_INVALIDA; }

<DIRECTIVA,INCLUSION>\n        {
    BEGIN(INITIAL);
    yylloc.first_line = yylloc.last_line = yylineno - 1;
    return FIN_DIRECTIVA;
}
<DIRECTIVA,INCLUSION><<EOF>>   {
    BEGIN(INITIAL);
    yylloc.first_line = yylloc.last_line = yylineno;
    return FIN_DIRECTIVA;
}

[ \t\r]+                      ;
\n                             { BEGIN(INITIAL); }
"//"[^\r\n]*                 ;
"/*"                           {
    linea_comentario = yylineno;
    estado_comentario = YY_START;
    BEGIN(COMENTARIO);
}
<COMENTARIO>"*/"               { BEGIN(estado_comentario); }
<COMENTARIO>[^*\n]+            ;
<COMENTARIO>"*"                ;
<COMENTARIO>\n                 ;
<COMENTARIO><<EOF>>            {
    BEGIN(estado_comentario);
    return error_lexico(linea_comentario, "comentario de bloque sin cerrar");
}

"if"                           { TOKEN(IF); }
"else"                         { TOKEN(ELSE); }
"while"                        { TOKEN(WHILE); }
"int"                          { TOKEN(INT); }
"double"                       { TOKEN(DOUBLE); }
"const"                        { TOKEN(CONST); }
"return"                       { TOKEN(RETURN); }
"main"                         { TOKEN(MAIN); }

"=="                           { TOKEN(EQ); }
"!="                           { TOKEN(NEQ); }
"<="                           { TOKEN(LEQ); }
">="                           { TOKEN(GEQ); }
"&&"                           { TOKEN(AND); }
"||"                           { TOKEN(OR); }
[-+*/=(){};,<>!]               { TOKEN((unsigned char)yytext[0]); }

{REAL}                         { TOKEN(DECIMAL); }
{D}+                           { TOKEN(ENTERO); }

{ID} {
    if (yyleng >= MAX_NOMBRE)
        TOKEN(error_lexico(yylineno, "identificador demasiado largo"));
    strcpy(yylval.nombre, yytext);
    TOKEN(ID);
}

{CADENA}\"                    { TOKEN(TEXTO); }
{CADENA}(\\)?                  { TOKEN(error_lexico(yylineno, "cadena sin cerrar")); }

. {
    unsigned char c = (unsigned char)yytext[0];
    char mensaje[48];
    if (isprint(c))
        snprintf(mensaje, sizeof(mensaje), "caracter invalido '%c'", c);
    else
        snprintf(mensaje, sizeof(mensaje), "caracter invalido 0x%02X", c);
    TOKEN(error_lexico(yylineno, mensaje));
}

<INITIAL,CODIGO><<EOF>> {
    yylloc.first_line = yylloc.last_line = yylineno;
    return 0;
}

%%
