#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void counter(char *string, char letter)
{
   char *pGot_char = string;
   int count = 0;
   while(pGot_char = strchr(pGot_char, letter))
      {
         ++count;
         ++pGot_char;
      }
   printf("%d\n", count);
}

int main(int argc, char *argv[])
{
   char ch = argv[1][0];
   char *str = argv[2];
   counter(str, ch);
   return 0;
}
