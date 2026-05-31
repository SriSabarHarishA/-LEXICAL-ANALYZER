#include<stdio.h>
#include "lexer.h"

int main()
{
    FILE *fp;

    fp = fopen("input.c", "r");

    if(fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    lexicalAnalyzer(fp);

    fclose(fp);

    return 0;
}