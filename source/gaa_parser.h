/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_GAA_PARSER_H_INCLUDED
# define YY_YY_GAA_PARSER_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    IDENTIFIER = 258,              /* IDENTIFIER  */
    ACTION = 259,                  /* ACTION  */
    TERMINATE = 260,               /* TERMINATE  */
    CSOURCE = 261,                 /* CSOURCE  */
    CPART = 262,                   /* CPART  */
    TYPE = 263,                    /* TYPE  */
    STRING = 264,                  /* STRING  */
    UNDERSCORE_STRINGS = 265,      /* UNDERSCORE_STRINGS  */
    INIT = 266,                    /* "init"  */
    DEFITEM = 267,                 /* "defitem"  */
    OPTION = 268,                  /* "option"  */
    REST = 269,                    /* "rest"  */
    HELPNODE = 270,                /* "helpnode"  */
    OBLIGATORY = 271,              /* "obligat"  */
    INCOMPATIBLE = 272,            /* "incomp"  */
    DATA = 273,                    /* "data"  */
    AS = 274,                      /* "as"  */
    OPTIONAL = 275                 /* "optional"  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257
#define IDENTIFIER 258
#define ACTION 259
#define TERMINATE 260
#define CSOURCE 261
#define CPART 262
#define TYPE 263
#define STRING 264
#define UNDERSCORE_STRINGS 265
#define INIT 266
#define DEFITEM 267
#define OPTION 268
#define REST 269
#define HELPNODE 270
#define OBLIGATORY 271
#define INCOMPATIBLE 272
#define DATA 273
#define AS 274
#define OPTIONAL 275

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif


extern YYSTYPE yylval;
extern YYLTYPE yylloc;

int yyparse (void);


#endif /* !YY_YY_GAA_PARSER_H_INCLUDED  */
