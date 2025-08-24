#include <stdio.h>
#include <stdlib.h>

void Search(int *numbers, int len, int find)
{
   int found = 0;
   for (unsigned int i = 0; i < len && found == 0; i++)
   {
      if(numbers[i] == find)
      {
         found = 1;
         printf("Found %i at %i\n", find, i);
      }
   }
   if (found == 0)
   {
      printf("%i not found\n", find);
   }
}
int main(int argc, char *argv[])
{
   int length = argc - 2;
   int array[length];

   for (unsigned int i = 0; i < length; i++)
   {
      array[i] = atoi(argv[i + 2]);
   }
   int find = atoi(argv[1]);
   Search(array, length, find);
   return 0;
}
