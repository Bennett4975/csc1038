#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
   int length = argc - 1;
   int array[length];
   int true = 0;

   for(unsigned int i = 0; i < length; ++i)
   {
      array[i] = atoi(argv[i+1]);
   }

   for(unsigned int i = 0; i < length; ++i)
   {
      if(array[i] % 2 == 0)
      {
         printf("%d - %d\n", i, array[i]);
         true = 1;
      }
   }
   if(true == 0)
   {
      printf("Not found!\n");
   }
   return 0;
}
