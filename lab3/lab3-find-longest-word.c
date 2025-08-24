#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//find-longest-word
//author william



int main(int argc, char *argv[])
{
    char str[30];
    strcpy(str, argv[1]);
    printf("%s\n", str);
    char list[10][10];
    int j;
    int n = 0;
    for (unsigned int i = 0; i < strlen(str - 1); i++)
    {
        j = 0;
        do
        {
            n++;
            printf("%c\n", str[n]);

        } while (str[n] != ' ');
        j ++;
        n ++;
    }

    return 0;
}
