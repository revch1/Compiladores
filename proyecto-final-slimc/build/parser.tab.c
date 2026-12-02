/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 5 "src/parser.y"

#include <stdio.h>
#include <stdlib.h>
#include "tabla_simbolos.h"

int yylex(void);
void yyerror(const char *mensaje);
extern FILE *yyin;

int errores_lexicos;
static int errores_sintacticos;
static const char *contexto_condicion;

#line 85 "build/parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "fin de archivo"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_INCLUIR = 3,                    /* "#include"  */
  YYSYMBOL_DEFINE = 4,                     /* "#define"  */
  YYSYMBOL_CABECERA = 5,                   /* "cabecera <archivo.h>"  */
  YYSYMBOL_CABECERA_INVALIDA = 6,          /* "cabecera mal formada"  */
  YYSYMBOL_FIN_DIRECTIVA = 7,              /* "fin de directiva"  */
  YYSYMBOL_CONST = 8,                      /* "const"  */
  YYSYMBOL_INT = 9,                        /* "int"  */
  YYSYMBOL_DOUBLE = 10,                    /* "double"  */
  YYSYMBOL_RETURN = 11,                    /* "return"  */
  YYSYMBOL_MAIN = 12,                      /* "main"  */
  YYSYMBOL_IF = 13,                        /* "if"  */
  YYSYMBOL_ELSE = 14,                      /* "else"  */
  YYSYMBOL_WHILE = 15,                     /* "while"  */
  YYSYMBOL_EQ = 16,                        /* "=="  */
  YYSYMBOL_NEQ = 17,                       /* "!="  */
  YYSYMBOL_LEQ = 18,                       /* "<="  */
  YYSYMBOL_GEQ = 19,                       /* ">="  */
  YYSYMBOL_AND = 20,                       /* "&&"  */
  YYSYMBOL_OR = 21,                        /* "||"  */
  YYSYMBOL_ID = 22,                        /* "identificador"  */
  YYSYMBOL_ENTERO = 23,                    /* "entero"  */
  YYSYMBOL_DECIMAL = 24,                   /* "decimal"  */
  YYSYMBOL_TEXTO = 25,                     /* "cadena"  */
  YYSYMBOL_26_ = 26,                       /* '<'  */
  YYSYMBOL_27_ = 27,                       /* '>'  */
  YYSYMBOL_28_ = 28,                       /* '+'  */
  YYSYMBOL_29_ = 29,                       /* '-'  */
  YYSYMBOL_30_ = 30,                       /* '*'  */
  YYSYMBOL_31_ = 31,                       /* '/'  */
  YYSYMBOL_32_ = 32,                       /* '!'  */
  YYSYMBOL_SIGNO = 33,                     /* SIGNO  */
  YYSYMBOL_34_ = 34,                       /* '='  */
  YYSYMBOL_35_ = 35,                       /* ';'  */
  YYSYMBOL_36_ = 36,                       /* '('  */
  YYSYMBOL_37_ = 37,                       /* ')'  */
  YYSYMBOL_38_ = 38,                       /* ','  */
  YYSYMBOL_39_ = 39,                       /* '{'  */
  YYSYMBOL_40_ = 40,                       /* '}'  */
  YYSYMBOL_YYACCEPT = 41,                  /* $accept  */
  YYSYMBOL_programa = 42,                  /* programa  */
  YYSYMBOL_preambulo = 43,                 /* preambulo  */
  YYSYMBOL_directiva = 44,                 /* directiva  */
  YYSYMBOL_constante_global = 45,          /* constante_global  */
  YYSYMBOL_funciones = 46,                 /* funciones  */
  YYSYMBOL_funcion = 47,                   /* funcion  */
  YYSYMBOL_principal = 48,                 /* principal  */
  YYSYMBOL_cabecera_funcion = 49,          /* cabecera_funcion  */
  YYSYMBOL_cabecera_main = 50,             /* cabecera_main  */
  YYSYMBOL_parametros_funcion = 51,        /* parametros_funcion  */
  YYSYMBOL_parametros_main = 52,           /* parametros_main  */
  YYSYMBOL_parametros_opt = 53,            /* parametros_opt  */
  YYSYMBOL_parametros = 54,                /* parametros  */
  YYSYMBOL_parametro = 55,                 /* parametro  */
  YYSYMBOL_tipo = 56,                      /* tipo  */
  YYSYMBOL_literal_numerico = 57,          /* literal_numerico  */
  YYSYMBOL_literal = 58,                   /* literal  */
  YYSYMBOL_literal_directiva = 59,         /* literal_directiva  */
  YYSYMBOL_cuerpo = 60,                    /* cuerpo  */
  YYSYMBOL_sentencias = 61,                /* sentencias  */
  YYSYMBOL_sentencia = 62,                 /* sentencia  */
  YYSYMBOL_declaracion_variable = 63,      /* declaracion_variable  */
  YYSYMBOL_asignacion = 64,                /* asignacion  */
  YYSYMBOL_seleccion = 65,                 /* seleccion  */
  YYSYMBOL_iteracion = 66,                 /* iteracion  */
  YYSYMBOL_inicio_if = 67,                 /* inicio_if  */
  YYSYMBOL_inicio_while = 68,              /* inicio_while  */
  YYSYMBOL_condicion_if = 69,              /* condicion_if  */
  YYSYMBOL_condicion_while = 70,           /* condicion_while  */
  YYSYMBOL_apertura_bloque = 71,           /* apertura_bloque  */
  YYSYMBOL_bloque = 72,                    /* bloque  */
  YYSYMBOL_expresion = 73,                 /* expresion  */
  YYSYMBOL_llamada = 74,                   /* llamada  */
  YYSYMBOL_argumentos_opt = 75,            /* argumentos_opt  */
  YYSYMBOL_argumentos = 76                 /* argumentos  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
# define YYCOPY_NEEDED 1
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   343

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  36
/* YYNRULES -- Number of rules.  */
#define YYNRULES  86
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  165

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   281


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    32,     2,     2,     2,     2,     2,     2,
      36,    37,    30,    28,    38,    29,     2,    31,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    35,
      26,    34,    27,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    39,     2,    40,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    33
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    63,    63,    67,    68,    69,    70,    74,    75,    80,
      82,    86,    87,    91,    95,    99,   103,   107,   108,   112,
     113,   117,   118,   122,   123,   127,   131,   132,   136,   137,
     141,   142,   146,   147,   148,   152,   153,   157,   158,   162,
     163,   164,   165,   166,   167,   168,   169,   173,   175,   177,
     182,   186,   187,   191,   195,   199,   203,   205,   209,   211,
     215,   219,   220,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,   237,   238,   239,   240,
     241,   242,   246,   251,   252,   256,   257
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  static const char *const yy_sname[] =
  {
  "fin de archivo", "error", "invalid token", "#include", "#define",
  "cabecera <archivo.h>", "cabecera mal formada", "fin de directiva",
  "const", "int", "double", "return", "main", "if", "else", "while", "==",
  "!=", "<=", ">=", "&&", "||", "identificador", "entero", "decimal",
  "cadena", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'!'", "SIGNO",
  "'='", "';'", "'('", "')'", "','", "'{'", "'}'", "$accept", "programa",
  "preambulo", "directiva", "constante_global", "funciones", "funcion",
  "principal", "cabecera_funcion", "cabecera_main", "parametros_funcion",
  "parametros_main", "parametros_opt", "parametros", "parametro", "tipo",
  "literal_numerico", "literal", "literal_directiva", "cuerpo",
  "sentencias", "sentencia", "declaracion_variable", "asignacion",
  "seleccion", "iteracion", "inicio_if", "inicio_while", "condicion_if",
  "condicion_while", "apertura_bloque", "bloque", "expresion", "llamada",
  "argumentos_opt", "argumentos", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-78)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-22)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -78,     8,    23,   -78,    14,    20,     6,    10,   -78,   -78,
      26,   -78,    53,    75,    34,   -78,   -78,    49,    61,   -78,
     -78,    55,    69,    63,   -78,   -78,   -78,   -78,    33,    33,
     -78,   -78,    87,   -78,    85,   -78,    80,     0,    81,    16,
      81,   -78,   -78,   -78,   -78,    75,    84,    90,    93,   -78,
     106,   -78,   -78,    95,   -78,   -78,    99,   -78,   -78,    80,
     -78,    57,   -78,   -78,   -78,   -28,    80,   300,   100,   108,
      27,   -78,   -78,   113,   -78,   -78,   -78,   -78,   -78,    86,
     101,   107,   107,   -78,   -78,   110,   -78,   -78,   125,   118,
     300,   300,   300,   300,   -78,   188,   -78,   -78,   -78,   300,
     300,    58,   119,   122,   120,   144,   141,   -78,    73,   -78,
     124,   -78,   -78,   -78,   166,   300,   300,   300,   300,   300,
     300,   300,   300,   300,   300,   300,   300,   -78,   208,   268,
     129,   130,   300,   -78,   -78,   -78,   -78,   -78,   107,    -6,
     -78,   300,   -78,   312,   312,    47,    47,   290,   284,    47,
      47,    76,    76,   -78,   -78,   -78,   -78,   300,   228,   -78,
     -78,   248,   268,   -78,   -78
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     0,     1,     0,     0,     0,     0,     4,     5,
       0,     6,     0,     0,     0,    26,    27,     0,    26,    12,
      11,     0,     0,     0,     7,    28,    29,    31,     0,     0,
      30,    32,     0,    10,     0,    16,     2,     0,     0,     0,
       0,    15,    33,    34,     8,     0,     0,     0,    22,    23,
       0,    37,    13,     0,    19,    14,     0,    18,    17,     0,
      25,     0,    20,     9,    24,     0,     0,     0,     0,     0,
       0,    60,    35,     0,    38,    39,    40,    43,    44,     0,
       0,     0,     0,    37,    45,     0,    46,    36,     0,    64,
       0,     0,     0,     0,    63,     0,    65,    54,    55,     0,
      83,     0,     0,     0,     0,     0,    51,    53,     0,    41,
       0,    67,    68,    69,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    42,     0,    85,
       0,    84,     0,    47,    57,    56,    59,    58,     0,     0,
      61,     0,    66,    78,    79,    76,    77,    80,    81,    74,
      75,    70,    71,    72,    73,    50,    82,     0,     0,    52,
      62,     0,    86,    48,    49
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -78,   -78,   -78,   -78,   -78,   147,   -78,   -78,   -78,   -78,
     -78,   -78,   -78,   -78,   117,    -7,    88,     5,   132,   138,
      96,   -78,   -78,   -78,   -78,   -78,   -78,   -78,   -78,   -78,
     -78,   -76,   -77,   -57,   -78,   -78
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     8,     9,    10,    19,    20,    21,    22,
      38,    40,    47,    48,    49,    23,    30,    94,    32,    52,
      61,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    95,    96,   130,   131
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      17,    46,   103,   105,    85,   106,   107,    86,     3,    15,
      16,    14,    87,   111,   112,   113,   114,    53,    31,    15,
      16,    11,   128,   129,     4,    12,     5,     6,    13,    86,
      50,     7,   -11,   -11,   160,    18,    16,   -21,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
      31,    85,    50,    54,    73,   158,    25,    26,    65,    88,
      24,    99,   159,   100,   161,    66,    15,    16,    67,    33,
      68,    34,    69,    35,   139,   123,   124,   125,   126,    70,
     162,    66,    15,    16,    67,    41,    68,   102,    69,    15,
      16,    37,   132,   133,    44,    70,    71,    72,    25,    26,
      27,    73,   104,    28,    29,    39,   125,   126,    89,    25,
      26,    27,    71,   140,    90,    91,    42,    43,    92,    45,
      51,    57,    93,    89,    25,    26,    27,    58,    60,    90,
      91,    59,    62,    92,    63,   101,    97,    93,   115,   116,
     117,   118,   119,   120,    98,   109,    71,   110,   121,   122,
     123,   124,   125,   126,   100,   138,   134,   136,   141,   135,
     115,   116,   117,   118,   119,   120,   156,    36,   157,     0,
     121,   122,   123,   124,   125,   126,    64,    56,    55,   108,
       0,   137,   115,   116,   117,   118,   119,   120,     0,     0,
       0,     0,   121,   122,   123,   124,   125,   126,     0,     0,
       0,     0,     0,   142,   115,   116,   117,   118,   119,   120,
       0,     0,     0,     0,   121,   122,   123,   124,   125,   126,
       0,     0,     0,   127,   115,   116,   117,   118,   119,   120,
       0,     0,     0,     0,   121,   122,   123,   124,   125,   126,
       0,     0,     0,   155,   115,   116,   117,   118,   119,   120,
       0,     0,     0,     0,   121,   122,   123,   124,   125,   126,
       0,     0,     0,   163,   115,   116,   117,   118,   119,   120,
       0,     0,     0,     0,   121,   122,   123,   124,   125,   126,
       0,     0,     0,   164,   115,   116,   117,   118,   119,   120,
       0,     0,     0,     0,   121,   122,   123,   124,   125,   126,
     115,   116,   117,   118,   119,     0,   115,   116,   117,   118,
     121,   122,   123,   124,   125,   126,   121,   122,   123,   124,
     125,   126,    89,    25,    26,    27,     0,     0,    90,    91,
     117,   118,    92,     0,     0,     0,    93,     0,   121,   122,
     123,   124,   125,   126
};

static const yytype_int16 yycheck[] =
{
       7,     1,    79,    80,    61,    81,    82,    35,     0,     9,
      10,     1,    40,    90,    91,    92,    93,     1,    13,     9,
      10,     7,    99,   100,     1,     5,     3,     4,    22,    35,
      37,     8,     9,    10,    40,     9,    10,    37,   115,   116,
     117,   118,   119,   120,   121,   122,   123,   124,   125,   126,
      45,   108,    59,    37,    61,   132,    23,    24,     1,    66,
       7,    34,   138,    36,   141,     8,     9,    10,    11,    35,
      13,    22,    15,    12,     1,    28,    29,    30,    31,    22,
     157,     8,     9,    10,    11,    22,    13,     1,    15,     9,
      10,    36,    34,    35,     7,    22,    39,    40,    23,    24,
      25,   108,     1,    28,    29,    36,    30,    31,    22,    23,
      24,    25,    39,    40,    28,    29,    28,    29,    32,    34,
      39,    37,    36,    22,    23,    24,    25,    37,    22,    28,
      29,    38,    37,    32,    35,    22,    36,    36,    16,    17,
      18,    19,    20,    21,    36,    35,    39,    22,    26,    27,
      28,    29,    30,    31,    36,    14,    37,    37,    34,    37,
      16,    17,    18,    19,    20,    21,    37,    20,    38,    -1,
      26,    27,    28,    29,    30,    31,    59,    45,    40,    83,
      -1,    37,    16,    17,    18,    19,    20,    21,    -1,    -1,
      -1,    -1,    26,    27,    28,    29,    30,    31,    -1,    -1,
      -1,    -1,    -1,    37,    16,    17,    18,    19,    20,    21,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      -1,    -1,    -1,    35,    16,    17,    18,    19,    20,    21,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      -1,    -1,    -1,    35,    16,    17,    18,    19,    20,    21,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      -1,    -1,    -1,    35,    16,    17,    18,    19,    20,    21,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      -1,    -1,    -1,    35,    16,    17,    18,    19,    20,    21,
      -1,    -1,    -1,    -1,    26,    27,    28,    29,    30,    31,
      16,    17,    18,    19,    20,    -1,    16,    17,    18,    19,
      26,    27,    28,    29,    30,    31,    26,    27,    28,    29,
      30,    31,    22,    23,    24,    25,    -1,    -1,    28,    29,
      18,    19,    32,    -1,    -1,    -1,    36,    -1,    26,    27,
      28,    29,    30,    31
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    42,    43,     0,     1,     3,     4,     8,    44,    45,
      46,     7,     5,    22,     1,     9,    10,    56,     9,    47,
      48,    49,    50,    56,     7,    23,    24,    25,    28,    29,
      57,    58,    59,    35,    22,    12,    46,    36,    51,    36,
      52,    22,    57,    57,     7,    34,     1,    53,    54,    55,
      56,    39,    60,     1,    37,    60,    59,    37,    37,    38,
      22,    61,    37,    35,    55,     1,     8,    11,    13,    15,
      22,    39,    40,    56,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    74,    35,    40,    56,    22,
      28,    29,    32,    36,    58,    73,    74,    36,    36,    34,
      36,    22,     1,    73,     1,    73,    72,    72,    61,    35,
      22,    73,    73,    73,    73,    16,    17,    18,    19,    20,
      21,    26,    27,    28,    29,    30,    31,    35,    73,    73,
      75,    76,    34,    35,    37,    37,    37,    37,    14,     1,
      40,    34,    37,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    73,    73,    73,    35,    37,    38,    73,    72,
      40,    73,    73,    35,    35
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    42,    43,    43,    43,    43,    44,    44,    45,
      45,    46,    46,    47,    48,    49,    50,    51,    51,    52,
      52,    53,    53,    54,    54,    55,    56,    56,    57,    57,
      58,    58,    59,    59,    59,    60,    60,    61,    61,    62,
      62,    62,    62,    62,    62,    62,    62,    63,    63,    63,
      64,    65,    65,    66,    67,    68,    69,    69,    70,    70,
      71,    72,    72,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    73,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    74,    75,    75,    76,    76
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     4,     0,     2,     2,     3,     3,     4,     6,
       3,     0,     2,     3,     3,     2,     2,     3,     3,     2,
       3,     0,     1,     1,     3,     2,     1,     1,     1,     1,
       1,     1,     1,     2,     2,     3,     4,     0,     2,     1,
       1,     2,     3,     1,     1,     1,     2,     3,     5,     6,
       4,     2,     4,     2,     2,     2,     3,     3,     3,     3,
       1,     3,     4,     1,     1,     1,     3,     2,     2,     2,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     4,     0,     1,     1,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        YY_LAC_DISCARD ("YYBACKUP");                              \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Given a state stack such that *YYBOTTOM is its bottom, such that
   *YYTOP is either its top or is YYTOP_EMPTY to indicate an empty
   stack, and such that *YYCAPACITY is the maximum number of elements it
   can hold without a reallocation, make sure there is enough room to
   store YYADD more elements.  If not, allocate a new stack using
   YYSTACK_ALLOC, copy the existing elements, and adjust *YYBOTTOM,
   *YYTOP, and *YYCAPACITY to reflect the new capacity and memory
   location.  If *YYBOTTOM != YYBOTTOM_NO_FREE, then free the old stack
   using YYSTACK_FREE.  Return 0 if successful or if no reallocation is
   required.  Return YYENOMEM if memory is exhausted.  */
static int
yy_lac_stack_realloc (YYPTRDIFF_T *yycapacity, YYPTRDIFF_T yyadd,
#if YYDEBUG
                      char const *yydebug_prefix,
                      char const *yydebug_suffix,
#endif
                      yy_state_t **yybottom,
                      yy_state_t *yybottom_no_free,
                      yy_state_t **yytop, yy_state_t *yytop_empty)
{
  YYPTRDIFF_T yysize_old =
    *yytop == yytop_empty ? 0 : *yytop - *yybottom + 1;
  YYPTRDIFF_T yysize_new = yysize_old + yyadd;
  if (*yycapacity < yysize_new)
    {
      YYPTRDIFF_T yyalloc = 2 * yysize_new;
      yy_state_t *yybottom_new;
      /* Use YYMAXDEPTH for maximum stack size given that the stack
         should never need to grow larger than the main state stack
         needs to grow without LAC.  */
      if (YYMAXDEPTH < yysize_new)
        {
          YYDPRINTF ((stderr, "%smax size exceeded%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (YYMAXDEPTH < yyalloc)
        yyalloc = YYMAXDEPTH;
      yybottom_new =
        YY_CAST (yy_state_t *,
                 YYSTACK_ALLOC (YY_CAST (YYSIZE_T,
                                         yyalloc * YYSIZEOF (*yybottom_new))));
      if (!yybottom_new)
        {
          YYDPRINTF ((stderr, "%srealloc failed%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (*yytop != yytop_empty)
        {
          YYCOPY (yybottom_new, *yybottom, yysize_old);
          *yytop = yybottom_new + (yysize_old - 1);
        }
      if (*yybottom != yybottom_no_free)
        YYSTACK_FREE (*yybottom);
      *yybottom = yybottom_new;
      *yycapacity = yyalloc;
    }
  return 0;
}

/* Establish the initial context for the current lookahead if no initial
   context is currently established.

   We define a context as a snapshot of the parser stacks.  We define
   the initial context for a lookahead as the context in which the
   parser initially examines that lookahead in order to select a
   syntactic action.  Thus, if the lookahead eventually proves
   syntactically unacceptable (possibly in a later context reached via a
   series of reductions), the initial context can be used to determine
   the exact set of tokens that would be syntactically acceptable in the
   lookahead's place.  Moreover, it is the context after which any
   further semantic actions would be erroneous because they would be
   determined by a syntactically unacceptable token.

   YY_LAC_ESTABLISH should be invoked when a reduction is about to be
   performed in an inconsistent state (which, for the purposes of LAC,
   includes consistent states that don't know they're consistent because
   their default reductions have been disabled).  Iff there is a
   lookahead token, it should also be invoked before reporting a syntax
   error.  This latter case is for the sake of the debugging output.

   For parse.lac=full, the implementation of YY_LAC_ESTABLISH is as
   follows.  If no initial context is currently established for the
   current lookahead, then check if that lookahead can eventually be
   shifted if syntactic actions continue from the current context.
   Report a syntax error if it cannot.  */
#define YY_LAC_ESTABLISH                                                \
do {                                                                    \
  if (!yy_lac_established)                                              \
    {                                                                   \
      YYDPRINTF ((stderr,                                               \
                  "LAC: initial context established for %s\n",          \
                  yysymbol_name (yytoken)));                            \
      yy_lac_established = 1;                                           \
      switch (yy_lac (yyesa, &yyes, &yyes_capacity, yyssp, yytoken))    \
        {                                                               \
        case YYENOMEM:                                                  \
          YYNOMEM;                                                      \
        case 1:                                                         \
          goto yyerrlab;                                                \
        }                                                               \
    }                                                                   \
} while (0)

/* Discard any previous initial lookahead context because of Event,
   which may be a lookahead change or an invalidation of the currently
   established initial context for the current lookahead.

   The most common example of a lookahead change is a shift.  An example
   of both cases is syntax error recovery.  That is, a syntax error
   occurs when the lookahead is syntactically erroneous for the
   currently established initial context, so error recovery manipulates
   the parser stacks to try to find a new initial context in which the
   current lookahead is syntactically acceptable.  If it fails to find
   such a context, it discards the lookahead.  */
#if YYDEBUG
# define YY_LAC_DISCARD(Event)                                           \
do {                                                                     \
  if (yy_lac_established)                                                \
    {                                                                    \
      YYDPRINTF ((stderr, "LAC: initial context discarded due to "       \
                  Event "\n"));                                          \
      yy_lac_established = 0;                                            \
    }                                                                    \
} while (0)
#else
# define YY_LAC_DISCARD(Event) yy_lac_established = 0
#endif

/* Given the stack whose top is *YYSSP, return 0 iff YYTOKEN can
   eventually (after perhaps some reductions) be shifted, return 1 if
   not, or return YYENOMEM if memory is exhausted.  As preconditions and
   postconditions: *YYES_CAPACITY is the allocated size of the array to
   which *YYES points, and either *YYES = YYESA or *YYES points to an
   array allocated with YYSTACK_ALLOC.  yy_lac may overwrite the
   contents of either array, alter *YYES and *YYES_CAPACITY, and free
   any old *YYES other than YYESA.  */
static int
yy_lac (yy_state_t *yyesa, yy_state_t **yyes,
        YYPTRDIFF_T *yyes_capacity, yy_state_t *yyssp, yysymbol_kind_t yytoken)
{
  yy_state_t *yyes_prev = yyssp;
  yy_state_t *yyesp = yyes_prev;
  /* Reduce until we encounter a shift and thereby accept the token.  */
  YYDPRINTF ((stderr, "LAC: checking lookahead %s:", yysymbol_name (yytoken)));
  if (yytoken == YYSYMBOL_YYUNDEF)
    {
      YYDPRINTF ((stderr, " Always Err\n"));
      return 1;
    }
  while (1)
    {
      int yyrule = yypact[+*yyesp];
      if (yypact_value_is_default (yyrule)
          || (yyrule += yytoken) < 0 || YYLAST < yyrule
          || yycheck[yyrule] != yytoken)
        {
          /* Use the default action.  */
          yyrule = yydefact[+*yyesp];
          if (yyrule == 0)
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
        }
      else
        {
          /* Use the action from yytable.  */
          yyrule = yytable[yyrule];
          if (yytable_value_is_error (yyrule))
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
          if (0 < yyrule)
            {
              YYDPRINTF ((stderr, " S%d\n", yyrule));
              return 0;
            }
          yyrule = -yyrule;
        }
      /* By now we know we have to simulate a reduce.  */
      YYDPRINTF ((stderr, " R%d", yyrule - 1));
      {
        /* Pop the corresponding number of values from the stack.  */
        YYPTRDIFF_T yylen = yyr2[yyrule];
        /* First pop from the LAC stack as many tokens as possible.  */
        if (yyesp != yyes_prev)
          {
            YYPTRDIFF_T yysize = yyesp - *yyes + 1;
            if (yylen < yysize)
              {
                yyesp -= yylen;
                yylen = 0;
              }
            else
              {
                yyesp = yyes_prev;
                yylen -= yysize;
              }
          }
        /* Only afterwards look at the main stack.  */
        if (yylen)
          yyesp = yyes_prev -= yylen;
      }
      /* Push the resulting state of the reduction.  */
      {
        yy_state_fast_t yystate;
        {
          const int yylhs = yyr1[yyrule] - YYNTOKENS;
          const int yyi = yypgoto[yylhs] + *yyesp;
          yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyesp
                     ? yytable[yyi]
                     : yydefgoto[yylhs]);
        }
        if (yyesp == yyes_prev)
          {
            yyesp = *yyes;
            YY_IGNORE_USELESS_CAST_BEGIN
            *yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        else
          {
            if (yy_lac_stack_realloc (yyes_capacity, 1,
#if YYDEBUG
                                      " (", ")",
#endif
                                      yyes, yyesa, &yyesp, yyes_prev))
              {
                YYDPRINTF ((stderr, "\n"));
                return YYENOMEM;
              }
            YY_IGNORE_USELESS_CAST_BEGIN
            *++yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        YYDPRINTF ((stderr, " G%d", yystate));
      }
    }
}

/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yy_state_t *yyesa;
  yy_state_t **yyes;
  YYPTRDIFF_T *yyes_capacity;
  yysymbol_kind_t yytoken;
  YYLTYPE *yylloc;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;

  int yyx;
  for (yyx = 0; yyx < YYNTOKENS; ++yyx)
    {
      yysymbol_kind_t yysym = YY_CAST (yysymbol_kind_t, yyx);
      if (yysym != YYSYMBOL_YYerror && yysym != YYSYMBOL_YYUNDEF)
        switch (yy_lac (yyctx->yyesa, yyctx->yyes, yyctx->yyes_capacity, yyctx->yyssp, yysym))
          {
          case YYENOMEM:
            return YYENOMEM;
          case 1:
            continue;
          default:
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = yysym;
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




/* The kind of the lookahead of this context.  */
static yysymbol_kind_t
yypcontext_token (const yypcontext_t *yyctx) YY_ATTRIBUTE_UNUSED;

static yysymbol_kind_t
yypcontext_token (const yypcontext_t *yyctx)
{
  return yyctx->yytoken;
}

/* The location of the lookahead of this context.  */
static YYLTYPE *
yypcontext_location (const yypcontext_t *yyctx) YY_ATTRIBUTE_UNUSED;

static YYLTYPE *
yypcontext_location (const yypcontext_t *yyctx)
{
  return yyctx->yylloc;
}

/* User defined function to report a syntax error.  */
static int
yyreport_syntax_error (const yypcontext_t *yyctx);

/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  switch (yykind)
    {
    case YYSYMBOL_cabecera_funcion: /* cabecera_funcion  */
#line 47 "src/parser.y"
            { cerrar_ambito(((*yyvaluep).ambito)); }
#line 1416 "build/parser.tab.c"
        break;

    case YYSYMBOL_cabecera_main: /* cabecera_main  */
#line 47 "src/parser.y"
            { cerrar_ambito(((*yyvaluep).ambito)); }
#line 1422 "build/parser.tab.c"
        break;

    case YYSYMBOL_inicio_if: /* inicio_if  */
#line 48 "src/parser.y"
            { contexto_condicion = ((*yyvaluep).contexto); }
#line 1428 "build/parser.tab.c"
        break;

    case YYSYMBOL_inicio_while: /* inicio_while  */
#line 48 "src/parser.y"
            { contexto_condicion = ((*yyvaluep).contexto); }
#line 1434 "build/parser.tab.c"
        break;

    case YYSYMBOL_apertura_bloque: /* apertura_bloque  */
#line 47 "src/parser.y"
            { cerrar_ambito(((*yyvaluep).ambito)); }
#line 1440 "build/parser.tab.c"
        break;

    case YYSYMBOL_argumentos_opt: /* argumentos_opt  */
#line 46 "src/parser.y"
            { liberar_argumentos(&((*yyvaluep).args)); }
#line 1446 "build/parser.tab.c"
        break;

    case YYSYMBOL_argumentos: /* argumentos  */
#line 46 "src/parser.y"
            { liberar_argumentos(&((*yyvaluep).args)); }
#line 1452 "build/parser.tab.c"
        break;

      default:
        break;
    }
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

    yy_state_t yyesa[20];
    yy_state_t *yyes = yyesa;
    YYPTRDIFF_T yyes_capacity = 20 < YYMAXDEPTH ? 20 : YYMAXDEPTH;

  /* Whether LAC context is established.  A Boolean.  */
  int yy_lac_established = 0;
  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= FIN_ARCHIVO)
    {
      yychar = FIN_ARCHIVO;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    {
      YY_LAC_ESTABLISH;
      goto yydefault;
    }
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      YY_LAC_ESTABLISH;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  YY_LAC_DISCARD ("shift");
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  {
    int yychar_backup = yychar;
    switch (yyn)
      {
  case 6: /* preambulo: preambulo error "fin de directiva"  */
#line 70 "src/parser.y"
                                    { yyerrok; }
#line 1760 "build/parser.tab.c"
    break;

  case 8: /* directiva: "#define" "identificador" literal_directiva "fin de directiva"  */
#line 76 "src/parser.y"
        { declarar_macro((yyvsp[-2].nombre), (yyvsp[-1].tipo), (yylsp[-2]).first_line); }
#line 1766 "build/parser.tab.c"
    break;

  case 9: /* constante_global: "const" tipo "identificador" '=' literal_directiva ';'  */
#line 81 "src/parser.y"
        { declarar_valor((yyvsp[-3].nombre), CONSTANTE, (yyvsp[-4].tipo), (yyvsp[-1].tipo), (yylsp[-3]).first_line); }
#line 1772 "build/parser.tab.c"
    break;

  case 10: /* constante_global: "const" error ';'  */
#line 82 "src/parser.y"
                      { yyerrok; }
#line 1778 "build/parser.tab.c"
    break;

  case 13: /* funcion: cabecera_funcion parametros_funcion cuerpo  */
#line 91 "src/parser.y"
                                               { cerrar_ambito((yyvsp[-2].ambito)); }
#line 1784 "build/parser.tab.c"
    break;

  case 14: /* principal: cabecera_main parametros_main cuerpo  */
#line 95 "src/parser.y"
                                         { cerrar_ambito((yyvsp[-2].ambito)); }
#line 1790 "build/parser.tab.c"
    break;

  case 15: /* cabecera_funcion: tipo "identificador"  */
#line 99 "src/parser.y"
            { (yyval.ambito) = abrir_funcion((yyvsp[0].nombre), (yyvsp[-1].tipo), (yylsp[0]).first_line); }
#line 1796 "build/parser.tab.c"
    break;

  case 16: /* cabecera_main: "int" "main"  */
#line 103 "src/parser.y"
             { (yyval.ambito) = abrir_funcion("main", TIPO_INT, (yylsp[0]).first_line); }
#line 1802 "build/parser.tab.c"
    break;

  case 18: /* parametros_funcion: '(' error ')'  */
#line 108 "src/parser.y"
                    { yyerrok; }
#line 1808 "build/parser.tab.c"
    break;

  case 20: /* parametros_main: '(' error ')'  */
#line 113 "src/parser.y"
                    { yyerrok; }
#line 1814 "build/parser.tab.c"
    break;

  case 25: /* parametro: tipo "identificador"  */
#line 127 "src/parser.y"
            { declarar_parametro((yyvsp[0].nombre), (yyvsp[-1].tipo), (yylsp[0]).first_line); }
#line 1820 "build/parser.tab.c"
    break;

  case 26: /* tipo: "int"  */
#line 131 "src/parser.y"
        { (yyval.tipo) = TIPO_INT; }
#line 1826 "build/parser.tab.c"
    break;

  case 27: /* tipo: "double"  */
#line 132 "src/parser.y"
             { (yyval.tipo) = TIPO_DOUBLE; }
#line 1832 "build/parser.tab.c"
    break;

  case 28: /* literal_numerico: "entero"  */
#line 136 "src/parser.y"
           { (yyval.tipo) = TIPO_INT; }
#line 1838 "build/parser.tab.c"
    break;

  case 29: /* literal_numerico: "decimal"  */
#line 137 "src/parser.y"
              { (yyval.tipo) = TIPO_DOUBLE; }
#line 1844 "build/parser.tab.c"
    break;

  case 31: /* literal: "cadena"  */
#line 142 "src/parser.y"
            { (yyval.tipo) = TIPO_TEXTO; }
#line 1850 "build/parser.tab.c"
    break;

  case 33: /* literal_directiva: '+' literal_numerico  */
#line 147 "src/parser.y"
                           { (yyval.tipo) = (yyvsp[0].tipo); }
#line 1856 "build/parser.tab.c"
    break;

  case 34: /* literal_directiva: '-' literal_numerico  */
#line 148 "src/parser.y"
                           { (yyval.tipo) = (yyvsp[0].tipo); }
#line 1862 "build/parser.tab.c"
    break;

  case 36: /* cuerpo: '{' sentencias error '}'  */
#line 153 "src/parser.y"
                               { yyerrok; }
#line 1868 "build/parser.tab.c"
    break;

  case 42: /* sentencia: "return" expresion ';'  */
#line 165 "src/parser.y"
                           { validar_retorno((yyvsp[-1].tipo), (yylsp[-2]).first_line); }
#line 1874 "build/parser.tab.c"
    break;

  case 46: /* sentencia: error ';'  */
#line 169 "src/parser.y"
                { yyerrok; }
#line 1880 "build/parser.tab.c"
    break;

  case 47: /* declaracion_variable: tipo "identificador" ';'  */
#line 174 "src/parser.y"
        { declarar_valor((yyvsp[-1].nombre), VARIABLE, (yyvsp[-2].tipo), TIPO_ERROR, (yylsp[-1]).first_line); }
#line 1886 "build/parser.tab.c"
    break;

  case 48: /* declaracion_variable: tipo "identificador" '=' expresion ';'  */
#line 176 "src/parser.y"
        { declarar_valor((yyvsp[-3].nombre), VARIABLE, (yyvsp[-4].tipo), (yyvsp[-1].tipo), (yylsp[-3]).first_line); }
#line 1892 "build/parser.tab.c"
    break;

  case 49: /* declaracion_variable: "const" tipo "identificador" '=' expresion ';'  */
#line 178 "src/parser.y"
        { declarar_valor((yyvsp[-3].nombre), CONSTANTE, (yyvsp[-4].tipo), (yyvsp[-1].tipo), (yylsp[-3]).first_line); }
#line 1898 "build/parser.tab.c"
    break;

  case 50: /* asignacion: "identificador" '=' expresion ';'  */
#line 182 "src/parser.y"
                         { validar_asignacion((yyvsp[-3].nombre), (yyvsp[-1].tipo), (yylsp[-3]).first_line); }
#line 1904 "build/parser.tab.c"
    break;

  case 54: /* inicio_if: "if" '('  */
#line 195 "src/parser.y"
           { (yyval.contexto) = contexto_condicion; contexto_condicion = "if"; }
#line 1910 "build/parser.tab.c"
    break;

  case 55: /* inicio_while: "while" '('  */
#line 199 "src/parser.y"
              { (yyval.contexto) = contexto_condicion; contexto_condicion = "while"; }
#line 1916 "build/parser.tab.c"
    break;

  case 56: /* condicion_if: inicio_if expresion ')'  */
#line 204 "src/parser.y"
        { validar_condicion((yyvsp[-1].tipo), "if", (yylsp[-1]).first_line); contexto_condicion = (yyvsp[-2].contexto); }
#line 1922 "build/parser.tab.c"
    break;

  case 57: /* condicion_if: inicio_if error ')'  */
#line 205 "src/parser.y"
                          { contexto_condicion = (yyvsp[-2].contexto); yyerrok; }
#line 1928 "build/parser.tab.c"
    break;

  case 58: /* condicion_while: inicio_while expresion ')'  */
#line 210 "src/parser.y"
        { validar_condicion((yyvsp[-1].tipo), "while", (yylsp[-1]).first_line); contexto_condicion = (yyvsp[-2].contexto); }
#line 1934 "build/parser.tab.c"
    break;

  case 59: /* condicion_while: inicio_while error ')'  */
#line 211 "src/parser.y"
                             { contexto_condicion = (yyvsp[-2].contexto); yyerrok; }
#line 1940 "build/parser.tab.c"
    break;

  case 60: /* apertura_bloque: '{'  */
#line 215 "src/parser.y"
        { (yyval.ambito) = abrir_bloque(); }
#line 1946 "build/parser.tab.c"
    break;

  case 61: /* bloque: apertura_bloque sentencias '}'  */
#line 219 "src/parser.y"
                                   { cerrar_ambito((yyvsp[-2].ambito)); }
#line 1952 "build/parser.tab.c"
    break;

  case 62: /* bloque: apertura_bloque sentencias error '}'  */
#line 220 "src/parser.y"
                                           { cerrar_ambito((yyvsp[-3].ambito)); yyerrok; }
#line 1958 "build/parser.tab.c"
    break;

  case 64: /* expresion: "identificador"  */
#line 225 "src/parser.y"
         { (yyval.tipo) = tipo_identificador((yyvsp[0].nombre), contexto_condicion, (yylsp[0]).first_line); }
#line 1964 "build/parser.tab.c"
    break;

  case 66: /* expresion: '(' expresion ')'  */
#line 227 "src/parser.y"
                        { (yyval.tipo) = (yyvsp[-1].tipo); }
#line 1970 "build/parser.tab.c"
    break;

  case 67: /* expresion: '+' expresion  */
#line 228 "src/parser.y"
                                { (yyval.tipo) = operar_unario((yyvsp[0].tipo), 0, (yylsp[-1]).first_line); }
#line 1976 "build/parser.tab.c"
    break;

  case 68: /* expresion: '-' expresion  */
#line 229 "src/parser.y"
                                { (yyval.tipo) = operar_unario((yyvsp[0].tipo), 0, (yylsp[-1]).first_line); }
#line 1982 "build/parser.tab.c"
    break;

  case 69: /* expresion: '!' expresion  */
#line 230 "src/parser.y"
                               { (yyval.tipo) = operar_unario((yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 1988 "build/parser.tab.c"
    break;

  case 70: /* expresion: expresion '+' expresion  */
#line 231 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 0, (yylsp[-1]).first_line); }
#line 1994 "build/parser.tab.c"
    break;

  case 71: /* expresion: expresion '-' expresion  */
#line 232 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 0, (yylsp[-1]).first_line); }
#line 2000 "build/parser.tab.c"
    break;

  case 72: /* expresion: expresion '*' expresion  */
#line 233 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 0, (yylsp[-1]).first_line); }
#line 2006 "build/parser.tab.c"
    break;

  case 73: /* expresion: expresion '/' expresion  */
#line 234 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 0, (yylsp[-1]).first_line); }
#line 2012 "build/parser.tab.c"
    break;

  case 74: /* expresion: expresion '<' expresion  */
#line 235 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2018 "build/parser.tab.c"
    break;

  case 75: /* expresion: expresion '>' expresion  */
#line 236 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2024 "build/parser.tab.c"
    break;

  case 76: /* expresion: expresion "<=" expresion  */
#line 237 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2030 "build/parser.tab.c"
    break;

  case 77: /* expresion: expresion ">=" expresion  */
#line 238 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2036 "build/parser.tab.c"
    break;

  case 78: /* expresion: expresion "==" expresion  */
#line 239 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2042 "build/parser.tab.c"
    break;

  case 79: /* expresion: expresion "!=" expresion  */
#line 240 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2048 "build/parser.tab.c"
    break;

  case 80: /* expresion: expresion "&&" expresion  */
#line 241 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2054 "build/parser.tab.c"
    break;

  case 81: /* expresion: expresion "||" expresion  */
#line 242 "src/parser.y"
                               { (yyval.tipo) = operar((yyvsp[-2].tipo), (yyvsp[0].tipo), 1, (yylsp[-1]).first_line); }
#line 2060 "build/parser.tab.c"
    break;

  case 82: /* llamada: "identificador" '(' argumentos_opt ')'  */
#line 247 "src/parser.y"
        { (yyval.tipo) = llamar_funcion((yyvsp[-3].nombre), &(yyvsp[-1].args), (yylsp[-3]).first_line); liberar_argumentos(&(yyvsp[-1].args)); }
#line 2066 "build/parser.tab.c"
    break;

  case 83: /* argumentos_opt: %empty  */
#line 251 "src/parser.y"
           { (yyval.args) = (Argumentos){0}; }
#line 2072 "build/parser.tab.c"
    break;

  case 85: /* argumentos: expresion  */
#line 256 "src/parser.y"
              { (yyval.args) = (Argumentos){0}; agregar_argumento(&(yyval.args), (yyvsp[0].tipo), (yylsp[0]).first_line); }
#line 2078 "build/parser.tab.c"
    break;

  case 86: /* argumentos: argumentos ',' expresion  */
#line 257 "src/parser.y"
                               { (yyval.args) = (yyvsp[-2].args); agregar_argumento(&(yyval.args), (yyvsp[0].tipo), (yylsp[0]).first_line); }
#line 2084 "build/parser.tab.c"
    break;


#line 2088 "build/parser.tab.c"

        default: break;
      }
    if (yychar_backup != yychar)
      YY_LAC_DISCARD ("yychar change");
  }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yyesa, &yyes, &yyes_capacity, yytoken, &yylloc};
        if (yychar != YYEMPTY)
          YY_LAC_ESTABLISH;
        if (yyreport_syntax_error (&yyctx) == 2)
          YYNOMEM;
      }
    }

  yyerror_range[1] = yylloc;
  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= FIN_ARCHIVO)
        {
          /* Return failure if at end of input.  */
          if (yychar == FIN_ARCHIVO)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  /* If the stack popping above didn't lose the initial context for the
     current lookahead token, the shift below will for sure.  */
  YY_LAC_DISCARD ("error recovery");

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yyes != yyesa)
    YYSTACK_FREE (yyes);

  return yyresult;
}

#line 260 "src/parser.y"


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
