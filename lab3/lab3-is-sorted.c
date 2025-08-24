#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
   int length = argc - 1;
   int array[length];

   for(unsigned int i = 0; i < length; i++)
   {
      array[i] = atoi(argv[i + 1]);
   }
   for(unsigned int i = 0; i < length; i++)
   {
      for(unsigned int j = 0; j < length - 1; j++)
      {
         int k = j + 1;
         if(array[k] < array[j])
         {
            int tmp;
            tmp = array[j];
            array[j] = array[k];
            array[k] = tmp;
         }
      }
   }
   for(unsigned int i = 0; i < length; i++)
   {
      printf("%i\n", array[i]);
   }
   return 0;
}
