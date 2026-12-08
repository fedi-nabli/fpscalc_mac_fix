/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C

   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 51 Franklin Street, Fifth Floor,
   Boston, MA 02110-1301, USA.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.3"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     NUMBER = 258,
     ID = 259,
     DECLARATION = 260,
     LEFTPAREN = 261,
     RIGHTPAREN = 262,
     LEFTHOOK = 263,
     RIGHTHOOK = 264,
     SYS = 265,
     COMMA = 266,
     SEMICOLON = 267,
     STAR = 268,
     SLASH = 269,
     PLUS = 270,
     MINUS = 271,
     ASSIGN = 272,
     INITIALISE = 273,
     VAR = 274,
     BLOCKING = 275,
     PRIORITY = 276,
     CEILING = 277,
     FLOOR = 278,
     SIGMA = 279,
     HP = 280,
     LP = 281,
     EP = 282,
     ALL = 283,
     MIN = 284,
     MAX = 285,
     TASKS = 286,
     SEMAPHORE = 287,
     INDEXVAR = 288,
     N_INDEXVAR = 289,
     SCALAR = 290,
     INDEXED = 291,
     LEFTBRACE = 292,
     RIGHTBRACE = 293,
     FORMULAS = 294,
     DECLARATIONS = 295,
     SEMAPHORES = 296,
     UMINUS = 297
   };
#endif
/* Tokens.  */
#define NUMBER 258
#define ID 259
#define DECLARATION 260
#define LEFTPAREN 261
#define RIGHTPAREN 262
#define LEFTHOOK 263
#define RIGHTHOOK 264
#define SYS 265
#define COMMA 266
#define SEMICOLON 267
#define STAR 268
#define SLASH 269
#define PLUS 270
#define MINUS 271
#define ASSIGN 272
#define INITIALISE 273
#define VAR 274
#define BLOCKING 275
#define PRIORITY 276
#define CEILING 277
#define FLOOR 278
#define SIGMA 279
#define HP 280
#define LP 281
#define EP 282
#define ALL 283
#define MIN 284
#define MAX 285
#define TASKS 286
#define SEMAPHORE 287
#define INDEXVAR 288
#define N_INDEXVAR 289
#define SCALAR 290
#define INDEXED 291
#define LEFTBRACE 292
#define RIGHTBRACE 293
#define FORMULAS 294
#define DECLARATIONS 295
#define SEMAPHORES 296
#define UMINUS 297




/* Copy the first part of user declarations.  */
#line 1 "parser.y"

#include "LUF.h"
#include "fpsmain.h"
#include <string.h>
#include <stdlib.h>

int yylex(void);



/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif

#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
#line 11 "parser.y"
{
  int integer;
  char *string;
  double floating;
}
/* Line 193 of yacc.c.  */
#line 196 "y.tab.c"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif



/* Copy the second part of user declarations.  */


/* Line 216 of yacc.c.  */
#line 209 "y.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int i)
#else
static int
YYID (i)
    int i;
#endif
{
  return i;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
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
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss;
  YYSTYPE yyvs;
  };

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack)					\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack, Stack, yysize);				\
	Stack = &yyptr->Stack;						\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   377

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  43
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  36
/* YYNRULES -- Number of rules.  */
#define YYNRULES  114
/* YYNRULES -- Number of states.  */
#define YYNSTATES  291

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   297

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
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
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     6,     9,    10,    14,    18,    22,    26,
      28,    32,    34,    38,    40,    43,    45,    46,    56,    61,
      64,    65,    69,    73,    77,    81,    85,    90,    91,    94,
      95,   105,   109,   111,   115,   117,   121,   123,   128,   129,
     132,   133,   141,   149,   154,   158,   162,   166,   170,   173,
     177,   179,   184,   187,   188,   189,   198,   199,   208,   214,
     215,   221,   225,   229,   233,   237,   240,   245,   250,   251,
     259,   260,   268,   269,   277,   278,   286,   293,   300,   304,
     306,   308,   313,   318,   323,   327,   331,   335,   339,   342,
     347,   352,   354,   361,   368,   372,   374,   376,   381,   386,
     391,   395,   399,   403,   407,   410,   415,   420,   427,   434,
     438,   440,   445,   450,   455
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      44,     0,    -1,    45,    50,    -1,    45,    46,    -1,    -1,
      36,    47,    12,    -1,    35,    48,    12,    -1,    31,    49,
      12,    -1,    47,    11,     4,    -1,     4,    -1,     4,    11,
      48,    -1,     4,    -1,    49,    11,     4,    -1,     4,    -1,
      50,    51,    -1,    51,    -1,    -1,    10,     4,    37,    52,
      53,    56,    62,    66,    38,    -1,    40,    37,    54,    38,
      -1,    55,    54,    -1,    -1,    36,    59,    12,    -1,    35,
      60,    12,    -1,    20,     4,    12,    -1,    21,     4,    12,
      -1,    31,    61,    12,    -1,    41,    37,    57,    38,    -1,
      -1,    58,    57,    -1,    -1,    32,     6,     4,    11,     4,
      11,     3,     7,    12,    -1,    59,    11,     4,    -1,     4,
      -1,     4,    11,    60,    -1,     4,    -1,    61,    11,     4,
      -1,     4,    -1,    18,    37,    63,    38,    -1,    -1,    64,
      63,    -1,    -1,     4,     8,     4,     9,    17,    65,    12,
      -1,     4,     8,    33,     9,    17,    65,    12,    -1,     4,
      17,    65,    12,    -1,    65,    15,    65,    -1,    65,    16,
      65,    -1,    65,    13,    65,    -1,    65,    14,    65,    -1,
      16,    65,    -1,     6,    65,     7,    -1,     3,    -1,    39,
      37,    67,    38,    -1,    68,    67,    -1,    -1,    -1,     4,
       8,     4,     9,    17,    69,    78,    12,    -1,    -1,     4,
       8,    33,     9,    17,    70,    72,    12,    -1,     4,     8,
      34,     9,    17,    -1,    -1,     4,    17,    71,    78,    12,
      -1,    72,    15,    72,    -1,    72,    16,    72,    -1,    72,
      13,    72,    -1,    72,    14,    72,    -1,    16,    72,    -1,
      23,     6,    72,     7,    -1,    22,     6,    72,     7,    -1,
      -1,    24,     6,    25,    73,    11,    77,     7,    -1,    -1,
      24,     6,    26,    74,    11,    77,     7,    -1,    -1,    24,
       6,    28,    75,    11,    77,     7,    -1,    -1,    24,     6,
      27,    76,    11,    77,     7,    -1,    30,     6,    72,    11,
      72,     7,    -1,    29,     6,    72,    11,    72,     7,    -1,
       6,    72,     7,    -1,     3,    -1,     4,    -1,     4,     8,
       4,     9,    -1,     4,     8,    33,     9,    -1,     4,     8,
      34,     9,    -1,    77,    15,    77,    -1,    77,    16,    77,
      -1,    77,    13,    77,    -1,    77,    14,    77,    -1,    16,
      77,    -1,    23,     6,    77,     7,    -1,    22,     6,    77,
       7,    -1,    24,    -1,    30,     6,    77,    11,    77,     7,
      -1,    29,     6,    77,    11,    77,     7,    -1,     6,    77,
       7,    -1,     3,    -1,     4,    -1,     4,     8,     4,     9,
      -1,     4,     8,    33,     9,    -1,     4,     8,    34,     9,
      -1,    78,    15,    78,    -1,    78,    16,    78,    -1,    78,
      13,    78,    -1,    78,    14,    78,    -1,    16,    78,    -1,
      23,     6,    78,     7,    -1,    22,     6,    78,     7,    -1,
      30,     6,    78,    11,    78,     7,    -1,    29,     6,    78,
      11,    78,     7,    -1,     6,    78,     7,    -1,     3,    -1,
       4,     8,    33,     9,    -1,     4,     8,    34,     9,    -1,
       4,     8,     4,     9,    -1,     4,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,    34,    34,    41,    42,    46,    47,    48,    52,    56,
      63,    67,    74,    78,    84,    85,    90,    89,    97,   100,
     101,   105,   106,   107,   111,   115,   119,   120,   123,   124,
     128,   136,   140,   147,   151,   158,   162,   169,   170,   173,
     174,   177,   181,   185,   191,   195,   199,   203,   207,   211,
     215,   222,   226,   227,   231,   230,   240,   239,   248,   253,
     252,   263,   267,   271,   275,   279,   283,   287,   292,   291,
     300,   299,   308,   307,   316,   315,   323,   327,   331,   332,
     336,   341,   346,   351,   358,   363,   367,   371,   375,   379,
     383,   387,   391,   395,   399,   400,   404,   409,   414,   419,
     427,   432,   436,   440,   444,   448,   452,   456,   460,   464,
     465,   469,   473,   477,   482
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "NUMBER", "ID", "DECLARATION",
  "LEFTPAREN", "RIGHTPAREN", "LEFTHOOK", "RIGHTHOOK", "SYS", "COMMA",
  "SEMICOLON", "STAR", "SLASH", "PLUS", "MINUS", "ASSIGN", "INITIALISE",
  "VAR", "BLOCKING", "PRIORITY", "CEILING", "FLOOR", "SIGMA", "HP", "LP",
  "EP", "ALL", "MIN", "MAX", "TASKS", "SEMAPHORE", "INDEXVAR",
  "N_INDEXVAR", "SCALAR", "INDEXED", "LEFTBRACE", "RIGHTBRACE", "FORMULAS",
  "DECLARATIONS", "SEMAPHORES", "UMINUS", "$accept", "TaskSet",
  "GloabalDecs", "GloabalDec", "GlobalIndexVarList", "GlobalScalarVarList",
  "GlobalNameList", "Systems", "SystemDef", "@1", "DeclareBlock",
  "Declarations", "Declaration", "SemBlock", "Semaphores", "Semaphore",
  "IndexVarList", "ScalarVarList", "NameList", "Initialisation", "Inits",
  "Init", "NumberExpression", "FormulaBlock", "Formulas", "Formula", "@2",
  "@3", "@4", "Expression", "@5", "@6", "@7", "@8", "SummationExpression",
  "SimpleExpression", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    43,    44,    45,    45,    46,    46,    46,    47,    47,
      48,    48,    49,    49,    50,    50,    52,    51,    53,    54,
      54,    55,    55,    55,    55,    55,    56,    56,    57,    57,
      58,    59,    59,    60,    60,    61,    61,    62,    62,    63,
      63,    64,    64,    64,    65,    65,    65,    65,    65,    65,
      65,    66,    67,    67,    69,    68,    70,    68,    68,    71,
      68,    72,    72,    72,    72,    72,    72,    72,    73,    72,
      74,    72,    75,    72,    76,    72,    72,    72,    72,    72,
      72,    72,    72,    72,    77,    77,    77,    77,    77,    77,
      77,    77,    77,    77,    77,    77,    77,    77,    77,    77,
      78,    78,    78,    78,    78,    78,    78,    78,    78,    78,
      78,    78,    78,    78,    78
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     2,     2,     0,     3,     3,     3,     3,     1,
       3,     1,     3,     1,     2,     1,     0,     9,     4,     2,
       0,     3,     3,     3,     3,     3,     4,     0,     2,     0,
       9,     3,     1,     3,     1,     3,     1,     4,     0,     2,
       0,     7,     7,     4,     3,     3,     3,     3,     2,     3,
       1,     4,     2,     0,     0,     8,     0,     8,     5,     0,
       5,     3,     3,     3,     3,     2,     4,     4,     0,     7,
       0,     7,     0,     7,     0,     7,     6,     6,     3,     1,
       1,     4,     4,     4,     3,     3,     3,     3,     2,     4,
       4,     1,     6,     6,     3,     1,     1,     4,     4,     4,
       3,     3,     3,     3,     2,     4,     4,     6,     6,     3,
       1,     4,     4,     4,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       4,     0,     0,     1,     0,     0,     0,     0,     3,     2,
      15,     0,    13,     0,    11,     0,     9,     0,    14,    16,
       0,     7,     0,     6,     0,     5,     0,    12,    10,     8,
       0,    27,    20,     0,    38,     0,     0,     0,     0,     0,
       0,    20,    29,     0,     0,     0,     0,    36,     0,    34,
       0,    32,     0,    18,    19,     0,     0,    29,    40,     0,
       0,    23,    24,     0,    25,     0,    22,     0,    21,     0,
      26,    28,     0,     0,    40,    53,    17,    35,    33,    31,
       0,     0,     0,    37,    39,     0,     0,    53,     0,     0,
       0,    50,     0,     0,     0,     0,    59,    51,    52,     0,
       0,     0,     0,    48,    43,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    49,    46,    47,    44,
      45,     0,     0,     0,   110,   114,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    54,    56,    58,     0,
       0,   104,     0,     0,     0,     0,    60,     0,     0,     0,
       0,     0,    41,    42,     0,     0,     0,     0,     0,   109,
       0,     0,     0,     0,   102,   103,   100,   101,    30,     0,
      79,    80,     0,     0,     0,     0,     0,     0,     0,     0,
     113,   111,   112,   106,   105,     0,     0,    55,     0,     0,
      65,     0,     0,     0,     0,     0,    57,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    78,     0,     0,    68,
      70,    74,    72,     0,     0,    63,    64,    61,    62,   108,
     107,    81,    82,    83,    67,    66,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    95,    96,
       0,     0,     0,     0,    91,     0,     0,     0,     0,     0,
       0,    77,    76,     0,     0,    88,     0,     0,     0,     0,
      69,     0,     0,     0,     0,    71,    75,    73,     0,     0,
       0,    94,     0,     0,     0,     0,    86,    87,    84,    85,
      97,    98,    99,    90,    89,     0,     0,     0,     0,    93,
      92
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     1,     2,     8,    17,    15,    13,     9,    10,    26,
      31,    40,    41,    34,    56,    57,    52,    50,    48,    44,
      73,    74,    94,    60,    86,    87,   154,   155,   112,   179,
     226,   227,   229,   228,   247,   132
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -190
static const yytype_int16 yypact[] =
{
    -190,     4,    26,  -190,     2,     6,    21,    33,  -190,    38,
    -190,   -22,  -190,    52,    47,    59,  -190,    65,  -190,  -190,
      79,  -190,    21,  -190,    83,  -190,    50,  -190,  -190,  -190,
      41,    54,   111,    56,    84,   108,   118,   234,   240,   246,
      86,   111,   103,   219,   223,   299,   300,  -190,    74,   257,
     301,  -190,   109,  -190,  -190,   268,   276,   103,   311,   279,
     280,  -190,  -190,   313,  -190,   240,  -190,   315,  -190,   316,
    -190,  -190,    -5,   283,   311,   318,  -190,  -190,  -190,  -190,
     312,    -2,    78,  -190,  -190,    -3,   286,   318,   321,   317,
     319,  -190,    78,    78,   267,     5,  -190,  -190,  -190,   320,
     310,   322,    40,  -190,  -190,    78,    78,    78,    78,   323,
     324,   325,   107,   326,    78,    78,  -190,  -190,  -190,   114,
     114,   327,   328,   329,  -190,   330,   107,   107,   331,   334,
     335,   336,   272,   340,   277,   282,  -190,  -190,  -190,     7,
     136,  -190,   107,   107,   107,   107,  -190,   107,   107,   107,
     107,   337,  -190,  -190,   107,    76,   339,   341,   342,  -190,
     141,   146,   232,   238,  -190,  -190,   120,   120,  -190,   287,
    -190,   344,    76,    76,   347,   348,   349,   350,   351,   292,
    -190,  -190,  -190,  -190,  -190,   107,   107,  -190,     9,   151,
    -190,    76,    76,   113,    76,    76,  -190,    76,    76,    76,
      76,   156,   161,   352,   353,   354,  -190,   166,   171,  -190,
    -190,  -190,  -190,   244,   250,  -190,  -190,   131,   131,  -190,
    -190,  -190,  -190,  -190,  -190,  -190,   332,   355,   356,   357,
      76,    76,    85,    85,    85,    85,   176,   181,  -190,   361,
      85,    85,   358,   359,  -190,   364,   365,   186,   191,   196,
     201,  -190,  -190,    16,   206,  -190,    85,    85,    85,    85,
    -190,    85,    85,    85,    85,  -190,  -190,  -190,   363,   366,
     367,  -190,   211,   216,   256,   262,  -190,  -190,   296,   296,
    -190,  -190,  -190,  -190,  -190,    85,    85,   221,   226,  -190,
    -190
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -190,  -190,  -190,  -190,  -190,   308,  -190,  -190,   368,  -190,
    -190,   294,  -190,  -190,   302,  -190,  -190,   271,  -190,  -190,
     284,  -190,    11,  -190,   273,  -190,  -190,  -190,  -190,  -165,
    -190,  -190,  -190,  -190,  -189,  -126
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -1
static const yytype_uint16 yytable[] =
{
     140,   141,    89,    81,     3,    95,    11,   189,   190,   109,
      12,   156,    82,   203,    96,    19,   160,   161,   162,   163,
     268,   164,   165,   166,   167,    14,   207,   208,   169,   213,
     214,    90,   215,   216,   217,   218,     4,    16,   110,   111,
     157,   158,   204,   205,   248,   249,   250,   116,     4,   269,
     270,   254,   255,   105,   106,   107,   108,     5,    22,   201,
     202,     6,     7,    20,    21,   236,   237,   272,   273,   274,
     275,    23,   276,   277,   278,   279,    24,    25,    32,   170,
     171,    91,   172,    27,    92,    63,    64,    29,   238,   239,
      30,   240,   173,    42,    93,    33,   287,   288,   174,   175,
     176,   241,    43,   102,   103,   177,   178,   242,   243,   244,
     124,   125,    45,   126,   245,   246,   117,   118,   119,   120,
      67,    68,    46,   127,    53,   134,   135,   105,   106,   128,
     129,    35,    36,   147,   148,    55,   130,   131,   209,   210,
     211,   212,    37,   159,   197,   198,    38,    39,   183,   147,
     148,   149,   150,   184,   147,   148,   149,   150,   206,   147,
     148,   149,   150,   219,   197,   198,   199,   200,   220,   147,
     148,   149,   150,   224,   147,   148,   149,   150,   225,   197,
     198,   199,   200,   251,   197,   198,   199,   200,   252,   197,
     198,   199,   200,   260,   197,   198,   199,   200,   265,   261,
     262,   263,   264,   266,   261,   262,   263,   264,   267,   261,
     262,   263,   264,   271,   261,   262,   263,   264,   283,   261,
     262,   263,   264,   284,   261,   262,   263,   264,   289,   261,
     262,   263,   264,   290,   261,   262,   263,   264,    47,   261,
     262,   263,   264,   185,    49,   147,   148,   149,   150,   186,
      51,   147,   148,   149,   150,   230,    58,   197,   198,   199,
     200,   231,    59,   197,   198,   199,   200,   285,    65,   261,
     262,   263,   264,   286,    69,   261,   262,   263,   264,   104,
     105,   106,   107,   108,   146,   147,   148,   149,   150,   152,
     105,   106,   107,   108,   153,   105,   106,   107,   108,   187,
     147,   148,   149,   150,   196,   197,   198,   199,   200,   261,
     262,    61,    62,    66,    70,    72,    75,    77,    76,    79,
      80,    83,    85,    88,    97,    99,   100,   114,   101,   133,
      28,   113,   121,   122,   123,    54,    78,   142,   139,   115,
     143,   144,   145,   232,   136,   137,   138,   151,   180,   168,
     181,   182,   188,   191,   192,   193,   194,   195,    84,    71,
      98,   221,   222,   223,   256,   257,   233,   234,   235,   253,
     258,   259,   280,     0,     0,   281,   282,    18
};

static const yytype_int16 yycheck[] =
{
     126,   127,     4,     8,     0,     8,     4,   172,   173,     4,
       4,     4,    17,     4,    17,    37,   142,   143,   144,   145,
       4,   147,   148,   149,   150,     4,   191,   192,   154,   194,
     195,    33,   197,   198,   199,   200,    10,     4,    33,    34,
      33,    34,    33,    34,   233,   234,   235,     7,    10,    33,
      34,   240,   241,    13,    14,    15,    16,    31,    11,   185,
     186,    35,    36,    11,    12,   230,   231,   256,   257,   258,
     259,    12,   261,   262,   263,   264,    11,    12,    37,     3,
       4,     3,     6,     4,     6,    11,    12,     4,     3,     4,
      40,     6,    16,    37,    16,    41,   285,   286,    22,    23,
      24,    16,    18,    92,    93,    29,    30,    22,    23,    24,
       3,     4,     4,     6,    29,    30,   105,   106,   107,   108,
      11,    12,     4,    16,    38,   114,   115,    13,    14,    22,
      23,    20,    21,    13,    14,    32,    29,    30,    25,    26,
      27,    28,    31,     7,    13,    14,    35,    36,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     7,    13,
      14,    15,    16,     7,    13,    14,    15,    16,     4,    13,
      14,    15,    16,    11,     4,    13,    14,    15,    16,    11,
       4,    13,    14,    15,    16,    11,    37,    13,    14,    15,
      16,    11,    39,    13,    14,    15,    16,    11,    11,    13,
      14,    15,    16,    11,     6,    13,    14,    15,    16,    12,
      13,    14,    15,    16,    12,    13,    14,    15,    16,    12,
      13,    14,    15,    16,    12,    13,    14,    15,    16,    12,
      13,    14,    15,    16,    12,    13,    14,    15,    16,    13,
      14,    12,    12,    12,    38,     4,    37,     4,    38,     4,
       4,    38,     4,    11,    38,     4,     9,    17,     9,     3,
      22,    11,     9,     9,     9,    41,    65,     6,     8,    17,
       6,     6,     6,    11,    17,    17,    17,     7,     9,    12,
       9,     9,     8,     6,     6,     6,     6,     6,    74,    57,
      87,     9,     9,     9,     6,     6,    11,    11,    11,     8,
       6,     6,     9,    -1,    -1,     9,     9,     9
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    44,    45,     0,    10,    31,    35,    36,    46,    50,
      51,     4,     4,    49,     4,    48,     4,    47,    51,    37,
      11,    12,    11,    12,    11,    12,    52,     4,    48,     4,
      40,    53,    37,    41,    56,    20,    21,    31,    35,    36,
      54,    55,    37,    18,    62,     4,     4,     4,    61,     4,
      60,     4,    59,    38,    54,    32,    57,    58,    37,    39,
      66,    12,    12,    11,    12,    11,    12,    11,    12,     6,
      38,    57,     4,    63,    64,    37,    38,     4,    60,     4,
       4,     8,    17,    38,    63,     4,    67,    68,    11,     4,
      33,     3,     6,    16,    65,     8,    17,    38,    67,     4,
       9,     9,    65,    65,    12,    13,    14,    15,    16,     4,
      33,    34,    71,    11,    17,    17,     7,    65,    65,    65,
      65,     9,     9,     9,     3,     4,     6,    16,    22,    23,
      29,    30,    78,     3,    65,    65,    17,    17,    17,     8,
      78,    78,     6,     6,     6,     6,    12,    13,    14,    15,
      16,     7,    12,    12,    69,    70,     4,    33,    34,     7,
      78,    78,    78,    78,    78,    78,    78,    78,    12,    78,
       3,     4,     6,    16,    22,    23,    24,    29,    30,    72,
       9,     9,     9,     7,     7,    11,    11,    12,     8,    72,
      72,     6,     6,     6,     6,     6,    12,    13,    14,    15,
      16,    78,    78,     4,    33,    34,     7,    72,    72,    25,
      26,    27,    28,    72,    72,    72,    72,    72,    72,     7,
       7,     9,     9,     9,     7,     7,    73,    74,    76,    75,
      11,    11,    11,    11,    11,    11,    72,    72,     3,     4,
       6,    16,    22,    23,    24,    29,    30,    77,    77,    77,
      77,     7,     7,     8,    77,    77,     6,     6,     6,     6,
       7,    13,    14,    15,    16,     7,     7,     7,     4,    33,
      34,     7,    77,    77,    77,    77,    77,    77,    77,    77,
       9,     9,     9,     7,     7,    11,    11,    77,    77,     7,
       7
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *bottom, yytype_int16 *top)
#else
static void
yy_stack_print (bottom, top)
    yytype_int16 *bottom;
    yytype_int16 *top;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; bottom <= top; ++bottom)
    YYFPRINTF (stderr, " %d", *bottom);
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      fprintf (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      fprintf (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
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



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}


/* Prevent warnings from -Wmissing-prototypes.  */

#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */



/* The look-ahead symbol.  */
int yychar;

/* The semantic value of the look-ahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*----------.
| yyparse.  |
`----------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{
  
  int yystate;
  int yyn;
  int yyresult;
  /* Number of tokens to shift before error messages enabled.  */
  int yyerrstatus;
  /* Look-ahead token as an internal (translated) token number.  */
  int yytoken = 0;
#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

  /* Three stacks and their tools:
     `yyss': related to states,
     `yyvs': related to semantic values,
     `yyls': related to locations.

     Refer to the stacks thru separate pointers, to allow yyoverflow
     to reallocate them elsewhere.  */

  /* The state stack.  */
  yytype_int16 yyssa[YYINITDEPTH];
  yytype_int16 *yyss = yyssa;
  yytype_int16 *yyssp;

  /* The semantic value stack.  */
  YYSTYPE yyvsa[YYINITDEPTH];
  YYSTYPE *yyvs = yyvsa;
  YYSTYPE *yyvsp;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  YYSIZE_T yystacksize = YYINITDEPTH;

  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;


  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY;		/* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */

  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;


	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),

		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss);
	YYSTACK_RELOCATE (yyvs);

#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;


      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     look-ahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to look-ahead token.  */
  yyn = yypact[yystate];
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a look-ahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid look-ahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yyn == 0 || yyn == YYTABLE_NINF)
	goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the look-ahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token unless it is eof.  */
  if (yychar != YYEOF)
    yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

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
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 2:
#line 35 "parser.y"
    {
	    return(system_registry(GET_SYSTEM) + 1);
	  }
    break;

  case 8:
#line 53 "parser.y"
    {
	      declare_global_variable((yyvsp[(3) - (3)].string), INDEXED_VAR);
	    }
    break;

  case 9:
#line 57 "parser.y"
    {
	      declare_global_variable((yyvsp[(1) - (1)].string), INDEXED_VAR);
	    }
    break;

  case 10:
#line 64 "parser.y"
    {
	      declare_global_variable((yyvsp[(1) - (3)].string), SCALAR_VAR);
	    }
    break;

  case 11:
#line 68 "parser.y"
    {
	      declare_global_variable((yyvsp[(1) - (1)].string), SCALAR_VAR);
	    }
    break;

  case 12:
#line 75 "parser.y"
    {
	      declare_global_task((yyvsp[(3) - (3)].string));
	    }
    break;

  case 13:
#line 79 "parser.y"
    {
	      declare_global_task((yyvsp[(1) - (1)].string));
	    }
    break;

  case 16:
#line 90 "parser.y"
    {
	      declare_system((yyvsp[(2) - (3)].string));
	    }
    break;

  case 23:
#line 108 "parser.y"
    {
	      declare_variable((yyvsp[(2) - (3)].string), BLOCKING_VAR);
	    }
    break;

  case 24:
#line 112 "parser.y"
    {
	      declare_variable((yyvsp[(2) - (3)].string), PRIORITY_VAR);
	    }
    break;

  case 30:
#line 129 "parser.y"
    {
	      add_semaphore((yyvsp[(3) - (9)].string), (yyvsp[(5) - (9)].string), strtod((yyvsp[(7) - (9)].string), NULL));
	    }
    break;

  case 31:
#line 137 "parser.y"
    {
	      declare_variable((yyvsp[(3) - (3)].string), INDEXED_VAR);
	    }
    break;

  case 32:
#line 141 "parser.y"
    {
	      declare_variable((yyvsp[(1) - (1)].string), INDEXED_VAR);
	    }
    break;

  case 33:
#line 148 "parser.y"
    {
	      declare_variable((yyvsp[(1) - (3)].string), SCALAR_VAR);
	    }
    break;

  case 34:
#line 152 "parser.y"
    {
	      declare_variable((yyvsp[(1) - (1)].string), SCALAR_VAR);
	    }
    break;

  case 35:
#line 159 "parser.y"
    {
	      declare_task((yyvsp[(3) - (3)].string));
	    }
    break;

  case 36:
#line 163 "parser.y"
    {
	      declare_task((yyvsp[(1) - (1)].string));
	    }
    break;

  case 41:
#line 178 "parser.y"
    {
	    init_variable((yyvsp[(1) - (7)].string), (yyvsp[(3) - (7)].string), (yyvsp[(6) - (7)].floating));
	  }
    break;

  case 42:
#line 182 "parser.y"
    {
	    init_variable((yyvsp[(1) - (7)].string), "i", (yyvsp[(6) - (7)].floating));
	  }
    break;

  case 43:
#line 186 "parser.y"
    {
	    init_variable((yyvsp[(1) - (4)].string), NULL, (yyvsp[(3) - (4)].floating));
	  }
    break;

  case 44:
#line 192 "parser.y"
    {
	    (yyval.floating) = (yyvsp[(1) - (3)].floating) + (yyvsp[(3) - (3)].floating);
	  }
    break;

  case 45:
#line 196 "parser.y"
    {
	    (yyval.floating) = (yyvsp[(1) - (3)].floating) - (yyvsp[(3) - (3)].floating);
	  }
    break;

  case 46:
#line 200 "parser.y"
    {
	    (yyval.floating) = (yyvsp[(1) - (3)].floating) * (yyvsp[(3) - (3)].floating);
	  }
    break;

  case 47:
#line 204 "parser.y"
    {
	    (yyval.floating) = (yyvsp[(1) - (3)].floating) / (yyvsp[(3) - (3)].floating);
	  }
    break;

  case 48:
#line 208 "parser.y"
    {
	    (yyval.floating) = -(yyvsp[(2) - (2)].floating);
	  }
    break;

  case 49:
#line 212 "parser.y"
    {
	    (yyval.floating) = (yyvsp[(2) - (3)].floating);
	  }
    break;

  case 50:
#line 216 "parser.y"
    {
	    (yyval.floating) = strtod((yyvsp[(1) - (1)].string), NULL);
	  }
    break;

  case 54:
#line 231 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (5)].string), NEW_FORMULA);
	    declare_formula((yyvsp[(3) - (5)].string), FORMULA_INDEX);
	  }
    break;

  case 55:
#line 236 "parser.y"
    {
	    declare_formula(NULL, FORMULA_END);
	  }
    break;

  case 56:
#line 240 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (5)].string), NEW_FORMULA);
	    declare_formula("i", FORMULA_INDEX);
	  }
    break;

  case 57:
#line 245 "parser.y"
    {
	    declare_formula(NULL, FORMULA_END);
	  }
    break;

  case 58:
#line 249 "parser.y"
    {
	    ceprintf("Secondary index (`j') used outside a summation\n");
	  }
    break;

  case 59:
#line 253 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (2)].string), NEW_FORMULA);
	    declare_formula(NULL, FORMULA_INDEX);
	  }
    break;

  case 60:
#line 258 "parser.y"
    {
	    declare_formula(NULL, FORMULA_END);
	  }
    break;

  case 61:
#line 264 "parser.y"
    {
	    declare_formula("PLUS", FORMULA_OP);
	  }
    break;

  case 62:
#line 268 "parser.y"
    {
	    declare_formula("MINUS", FORMULA_OP);
	  }
    break;

  case 63:
#line 272 "parser.y"
    {
	    declare_formula("MULTIPLY", FORMULA_OP);
	  }
    break;

  case 64:
#line 276 "parser.y"
    {
	    declare_formula("DIVIDE", FORMULA_OP);
	  }
    break;

  case 65:
#line 280 "parser.y"
    {
	    declare_formula("UMINUS", FORMULA_OP);
	  }
    break;

  case 66:
#line 284 "parser.y"
    {
	    declare_formula("FLOOR", FORMULA_OP);
	  }
    break;

  case 67:
#line 288 "parser.y"
    {
	    declare_formula("CEILING", FORMULA_OP);
	  }
    break;

  case 68:
#line 292 "parser.y"
    {
	    declare_formula("SIGMA_HP", FORMULA_OP);
	  }
    break;

  case 69:
#line 296 "parser.y"
    {
	    declare_formula("END_SIGMA", FORMULA_OP);
	  }
    break;

  case 70:
#line 300 "parser.y"
    {
	    declare_formula("SIGMA_LP", FORMULA_OP);
	  }
    break;

  case 71:
#line 304 "parser.y"
    {
	    declare_formula("END_SIGMA", FORMULA_OP);
	  }
    break;

  case 72:
#line 308 "parser.y"
    {
	    declare_formula("SIGMA_ALL", FORMULA_OP);
	  }
    break;

  case 73:
#line 312 "parser.y"
    {
	    declare_formula("END_SIGMA", FORMULA_OP);
	  }
    break;

  case 74:
#line 316 "parser.y"
    {
	    declare_formula("SIGMA_EP", FORMULA_OP);
	  }
    break;

  case 75:
#line 320 "parser.y"
    {
	    declare_formula("END_SIGMA", FORMULA_OP);
	  }
    break;

  case 76:
#line 324 "parser.y"
    {
	    declare_formula("MAX", FORMULA_OP);
	  }
    break;

  case 77:
#line 328 "parser.y"
    {
	    declare_formula("MIN", FORMULA_OP);
	  }
    break;

  case 78:
#line 331 "parser.y"
    {}
    break;

  case 79:
#line 333 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (1)].string), FORMULA_CONST);
	  }
    break;

  case 80:
#line 337 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (1)].string), FORMULA_VAR);
	    declare_formula(NULL, FORMULA_INDEX);
	  }
    break;

  case 81:
#line 342 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (4)].string), FORMULA_VAR);
	    declare_formula((yyvsp[(3) - (4)].string), FORMULA_INDEX);
	  }
    break;

  case 82:
#line 347 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (4)].string), FORMULA_VAR);
	    declare_formula("i", FORMULA_INDEX);
	  }
    break;

  case 83:
#line 352 "parser.y"
    {
	    ceprintf("Secondary index (`j') used outside a summation\n");
	  }
    break;

  case 84:
#line 359 "parser.y"
    {
	    declare_formula("PLUS", FORMULA_OP);
	  }
    break;

  case 85:
#line 364 "parser.y"
    {
	    declare_formula("MINUS", FORMULA_OP);
	  }
    break;

  case 86:
#line 368 "parser.y"
    {
	    declare_formula("MULTIPLY", FORMULA_OP);
	  }
    break;

  case 87:
#line 372 "parser.y"
    {
	    declare_formula("DIVIDE", FORMULA_OP);
	  }
    break;

  case 88:
#line 376 "parser.y"
    {
	    declare_formula("UMINUS", FORMULA_OP);
	  }
    break;

  case 89:
#line 380 "parser.y"
    {
	    declare_formula("FLOOR", FORMULA_OP);
	  }
    break;

  case 90:
#line 384 "parser.y"
    {
	    declare_formula("CEILING", FORMULA_OP);
	  }
    break;

  case 91:
#line 388 "parser.y"
    {
	    ceprintf("Nested summation\n");
	  }
    break;

  case 92:
#line 392 "parser.y"
    {
	    declare_formula("MAX", FORMULA_OP);
	  }
    break;

  case 93:
#line 396 "parser.y"
    {
	    declare_formula("MIN", FORMULA_OP);
	  }
    break;

  case 94:
#line 399 "parser.y"
    {}
    break;

  case 95:
#line 401 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (1)].string), FORMULA_CONST);
	  }
    break;

  case 96:
#line 405 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (1)].string), FORMULA_VAR);
	    declare_formula(NULL, FORMULA_INDEX);
	  }
    break;

  case 97:
#line 410 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (4)].string), FORMULA_VAR);
	    declare_formula((yyvsp[(3) - (4)].string), FORMULA_INDEX);
	  }
    break;

  case 98:
#line 415 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (4)].string), FORMULA_VAR);
	    declare_formula("i", FORMULA_INDEX);
	  }
    break;

  case 99:
#line 420 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (4)].string), FORMULA_VAR);
	    declare_formula("j", FORMULA_INDEX);
	  }
    break;

  case 100:
#line 428 "parser.y"
    {
	    declare_formula("PLUS", FORMULA_OP);
	  }
    break;

  case 101:
#line 433 "parser.y"
    {
	    declare_formula("MINUS", FORMULA_OP);
	  }
    break;

  case 102:
#line 437 "parser.y"
    {
	    declare_formula("MULTIPLY", FORMULA_OP);
	  }
    break;

  case 103:
#line 441 "parser.y"
    {
	    declare_formula("DIVIDE", FORMULA_OP);
	  }
    break;

  case 104:
#line 445 "parser.y"
    {
	    declare_formula("UMINUS", FORMULA_OP);
	  }
    break;

  case 105:
#line 449 "parser.y"
    {
	    declare_formula("FLOOR", FORMULA_OP);
	  }
    break;

  case 106:
#line 453 "parser.y"
    {
	    declare_formula("CEILING", FORMULA_OP);
	  }
    break;

  case 107:
#line 457 "parser.y"
    {
	    declare_formula("MAX", FORMULA_OP);
	  }
    break;

  case 108:
#line 461 "parser.y"
    {
	    declare_formula("MIN", FORMULA_OP);
	  }
    break;

  case 109:
#line 464 "parser.y"
    {}
    break;

  case 110:
#line 466 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (1)].string), FORMULA_CONST);
	  }
    break;

  case 111:
#line 470 "parser.y"
    {
	    ceprintf("Index used in formula with non-indexed result\n");
	  }
    break;

  case 112:
#line 474 "parser.y"
    {
	    ceprintf("Index used in formula with non-indexed result\n");
	  }
    break;

  case 113:
#line 478 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (4)].string), FORMULA_VAR);
	    declare_formula((yyvsp[(3) - (4)].string), FORMULA_INDEX);
	  }
    break;

  case 114:
#line 483 "parser.y"
    {
	    declare_formula((yyvsp[(1) - (1)].string), FORMULA_VAR);
	    declare_formula(NULL, FORMULA_INDEX);
	  }
    break;


/* Line 1267 of yacc.c.  */
#line 2286 "y.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;


  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse look-ahead token after an
	 error, discard it.  */

      if (yychar <= YYEOF)
	{
	  /* Return failure if at end of input.  */
	  if (yychar == YYEOF)
	    YYABORT;
	}
      else
	{
	  yydestruct ("Error: discarding",
		      yytoken, &yylval);
	  yychar = YYEMPTY;
	}
    }

  /* Else will try to reuse look-ahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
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
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
	    {
	      yyn = yytable[yyn];
	      if (0 < yyn)
		break;
	    }
	}

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
	YYABORT;


      yydestruct ("Error: popping",
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#ifndef yyoverflow
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEOF && yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}



