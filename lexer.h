#ifndef LEXER_H
#define LEXER_H

#include<stdio.h>

void lexicalAnalyzer(FILE *fp);

int isKeyword(char str[]);
int isOperator(char ch);
int isSpecialCharacter(char ch);

#endif