/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton interface for Bison's Yacc-like parsers in C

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




#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
#line 11 "parser.y"
{
  int integer;
  char *string;
  double floating;
}
/* Line 1529 of yacc.c.  */
#line 139 "y.tab.h"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif

extern YYSTYPE yylval;

