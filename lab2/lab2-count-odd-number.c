#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
   int length = argc - 1;
   int array[length];
   int odd = 0;

   for(unsigned int i = 0; i < length; ++i)
   {
      array[i] = atoi(argv[i+1]);
   }

   for(unsigned int i = 0; i < length; ++i)
   {
      if(array[i] % 2 == 1)
      {
         ++odd;
      }
   }
   printf("%d\n", odd);
   return 0;
}
