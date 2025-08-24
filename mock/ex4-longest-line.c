#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void sorl(char para[], char sorl[])
{
    char buffer[200];
    int longest = 0;
    int shortest = 201;
    int len = strlen(para);
    for(unsigned int i = 0; i < len; i+= 0)
    {
        int j = 0;
        int k = 0;
        int l = 0;
        while (para[k] != '.')
        {
            


    }

}

int main(int argc, char *argv[])
{
    if (strcmp(argv[2], "shortest") && strcmp(argv[2], "longest"))
    {
        printf("Not Valid!\n");
        return 0;
    }
    sorl(argv[1], argv[2]);
    return 0;
}
