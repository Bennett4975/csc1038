#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void reversed(char *string)
{
   int length = strlen(string);

   for(int i = 0; i < length / 2; i++)
   {
      char temp = string[i];
      string[i] = string[length - i - 1];
      string[length - i -1] = temp;
   }
}

int main(int argc, char *argv[])
{
   char *letters = argv[1];
   reversed(letters);
   printf("%s\n", letters);
   return 0;
}
