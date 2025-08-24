#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
   int length = argc - 1;
   int array[length];
   int processed[length];
   int found = 0;

   for (unsigned int i = 0; i < length; i++)
   {
      array[i] = atoi(argv[i + 1]);
   }

   for (unsigned int i = 0; i < length && found == 0; i++)
   {
      int count = 0;
      for (unsigned int j = 0; j < length; j++)
      {
         if(array[i] == array[j])
         {
            count = count + 1;
         }
      }
      if(count > 1)
      {
         found = 1;
         printf("%i\n", array[i]);
      }
   }
   if(found == 0)
   {
      printf("no duplicated number\n");
   }
   return 0;
}
