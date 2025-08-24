#include <string.h>
#include <stdio.h>
#include <stdlib.h>


int find(char *str, char *word)
{
    char *result = strstr(str, word);
    return result - str;

}

int main(int argc, char *argv[])
{
   char str[30];
   strcpy(str, argv[1]);
   char word[10];
   strcpy(word,argv[2]);

   int result = find(str, word);
   printf("%i %i\n", result, result + (strlen(word) - 1));
   return 0;
}


