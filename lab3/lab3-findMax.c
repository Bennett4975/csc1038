#include <stdio.h>
#include <stdlib.h>

void Max(int *array, int len)
{
   int max = 0;
   for (unsigned int i = 0; i < len; ++i)
   {
      if (array[i] > max)
         {
         max=array[i];
         }
   }
   printf("%i\n", max);
}
int main(int argc, char *argv[])
{
   int length = argc - 1;
   int numbers[length];

   for (unsigned int i = 0; i < length; ++i)
   {
      numbers[i] = atoi(argv[i+1]);
   }
   Max(numbers, length);
   return 0;
}
