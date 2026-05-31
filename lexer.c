#include<stdio.h>
#include<ctype.h>
#include<string.h>

#include "lexer.h"
#include "keywords.h"

int isKeyword(char str[])
{
    int i;

    for(i = 0; i < keywordCount; i++)
    {
        if(strcmp(str, keywords[i]) == 0)
        {
            return 1;
        }
    }

    return 0;
}

int isOperator(char ch)
{
    char operators[] = "+-*/=%<>";

    int i;

    for(i = 0; operators[i] != '\0'; i++)
    {
        if(ch == operators[i])
        {
            return 1;
        }
    }

    return 0;
}

int isSpecialCharacter(char ch)
{
    char symbols[] = ";,(){}[]";

    int i;

    for(i = 0; symbols[i] != '\0'; i++)
    {
        if(ch == symbols[i])
        {
            return 1;
        }
    }

    return 0;
}

void lexicalAnalyzer(FILE *fp)
{
    char ch;
    char buffer[100];
    int i = 0;

    while((ch = fgetc(fp)) != EOF)
    {
        // Keyword or Identifier
        if(isalpha(ch) || ch == '_')
        {
            buffer[i++] = ch;

            while(isalnum(ch = fgetc(fp)) || ch == '_')
            {
                buffer[i++] = ch;
            }

            buffer[i] = '\0';
            i = 0;

            if(isKeyword(buffer))
            {
                printf("Keyword         : %s\n", buffer);
            }
            else
            {
                printf("Identifier      : %s\n", buffer);
            }
        }

        // Number
        else if(isdigit(ch))
        {
            buffer[i++] = ch;

            while(isdigit(ch = fgetc(fp)))
            {
                buffer[i++] = ch;
            }

            buffer[i] = '\0';
            i = 0;

            printf("Number          : %s\n", buffer);
        }

        // Operator
        else if(isOperator(ch))
        {
            printf("Operator        : %c\n", ch);
        }

        // Special Symbol
        else if(isSpecialCharacter(ch))
        {
            printf("Special Symbol  : %c\n", ch);
        }
    }
}