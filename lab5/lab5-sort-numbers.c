#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void sort(int *list, char *order, int len)
{

   for (unsigned int i = 0; i < len; i++)
   {
      for (unsigned int j = 1; j < len; j++)
      {
         if (list[j] < list[j - 1])
         {
            int tmp = list[j];
            list[j] = list[j - 1];
            list[j - 1] = tmp;
         }
      }
   }
   printf("Sorted numbers: ");
   if(strcmp(order, "desc"))
   {
      for (unsigned int i = 0; i < len - 1; i++)
      {
         printf("%i ", list[i]);
      }
      printf("%i\n", list[len - 1]);
   }
   if(strcmp(order, "asc"))
   {
      for (unsigned int i = len - 1; i > 0; i --)
      {
         printf("%i ", list[i]);
      }
      printf("%i\n", list[0]);
   }
}
int main(int argc, char *argv[])
{
   int len = atoi(argv[1]);
   int *list = (int *)malloc(sizeof(int));
   int j = 2;
   char *order = argv[argc - 1];
   for (unsigned int i = 0; i < len; i++)
   {
      list[i] = atoi(argv[j]);
      j++;
   }
   sort(list, order, len);
   return 0;
}
