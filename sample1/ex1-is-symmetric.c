#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Program: ex1-is-symmetric.c
// Author: William Bennett

char *symmetric(char *str, int len)
{
    char strone[50];
    char strtwo[50];
    int i = 0;
    int j = len - 1;
    do
    {
        strone[i] = str[i];
        strtwo[i] = str[j];
        i++;
        j--;

    }while (str[i] != ' ');
    if (strcmp(strone, strtwo) == 0)
    {
        return "yes";
    }
    return "no";
}

char *pallindrome(char *str, int len)
{
    char strtwo[100];
    int j = len - 1;
    for (unsigned int i = 0; i < len; i++)
    {
        strtwo[i] = str[j];
        j--;
    }
    if (strcmp(str, strtwo) == 0)
    {
        return "yes";
    }
    return "no";
}

int main(int argc, char *argv[])
{
    char *str = argv[1];
    int len = strlen(str);
    char *yn;
    char space = ' ';
    for (unsigned int i = 0; i < len; i++)
        {
            if (str[i] == space)
            {
                yn = symmetric(str, len);
                printf("%s\n", yn);
                return 0;
            }
        }
    yn = pallindrome(str, len);
    printf("%s\n", yn);
    return 0;

}
