%option noyywrap noinput nounput yylineno

%{
#include <string.h>
#include <stdio.h>
#include "parser.tab.h"

#define YY_USER_ACTION yylloc.first_line = yylineno;

extern int errores_lexicos;
%}

ID      [a-zA-Z_][a-zA-Z_0-9]*
D       [0-9]
EXP     [eE][+-]?{D}+
REAL    ({D}+"."{D}*|"."{D}+)({EXP})?|{D}+{EXP}

%%

"#include"[ \t]*"<"[^>]+">"  { return CABECERA; }
"#define"                    { return DEFINE; }

"int"                        { return INT; }
"double"                     { return DOUBLE; }
"const"                      { return CONST; }
"return"                     { return RETURN; }
"main"                       { return MAIN; }
"printf"                     { return PRINTF; }

{REAL}                       { return DECIMAL; }
{D}+                         { return ENTERO; }

{ID} {
    if (yyleng >= (int)sizeof(yylval.nombre)) {
        ++errores_lexicos;
        return INVALIDO;
    }

    strcpy(yylval.nombre, yytext);
    return ID;
}

\"([^\"\\\n]|\\.)*\"         { return TEXTO; }

[ \t\r\n]+                   ;
"//"[^\n]*                   ;
"/*"([^*]|\*+[^*/])*\*+"/"   ;

"@" {
    fprintf(stderr,
            "Error lexico (linea %d): caracter invalido '@'\n",
            yylineno);
    ++errores_lexicos;
}

. {
    return (unsigned char)yytext[0];
}

%%
