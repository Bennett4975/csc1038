#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void frequency(char *str)
{
   int maxcount = 0;
   int maxchar = str[0];
   char *ptr = str;
   while(*ptr != '\0')
   {
      if(*ptr == ' ')
      {
         ++ptr;
      }
      int count = 0;
      char ch = *ptr;
      char *ptr2 = str;
      while(ptr2 = strchr(ptr2, ch))
      {
         ++count;
         ++ptr2;
      }
      if (count > maxcount)
      {
         maxcount = count;
         maxchar = ch;
      }
      ptr++;
   }
   printf("%c\n", maxchar);
}

int main(int argc, char *argv[])
{
   char *str = argv[1];
   frequency(str);
   return 0;
}

