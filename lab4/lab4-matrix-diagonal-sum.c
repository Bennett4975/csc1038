#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void diagonal_sum(int **m, int square)
{
   int output = 0;
   for(unsigned int i = 0; i < square; i++)
   {
      output = output + m[i][i];
   }
   printf("%i\n", output);
}

int main(int argc, char *argv[])
{
   int sq = atoi(argv[1]);
   int **matrix = (int **)malloc(sq * sizeof(int *));
   for (int i = 0; i < sq; i++)
   {
      matrix[i] = (int *)malloc(sq * sizeof(int));
   }


   int k = 2;
   for (unsigned int i = 0; i < sq; i++)
      {
      for (unsigned int j = 0; j < sq; j++)
         {
            matrix[i][j] = atoi(argv[k]);
            k++;
         }
      }
   diagonal_sum(matrix, sq);
   return 0;
}
