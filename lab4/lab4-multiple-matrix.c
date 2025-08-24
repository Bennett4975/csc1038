#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void multiply_matrices(int **a, int **b, int r, int c)
{
   int **ab = (int **)malloc(r * sizeof(int *));
   for (int i = 0; i < r; i++)
   {
      ab[i] = (int *)malloc(c * sizeof(int));
   }

   for (unsigned int i = 0; i < r; i++)
   {
      for (unsigned int j = 0; j < c; j++)
      {
         int sum = 0;
         int n = 0;
         for (unsigned int m = 0; m < r; m++)
         {
            sum = sum + a[i][m] * b[n][j];
            n ++;
         }
         ab[i][j] = sum;
      }
    }
    for (unsigned int i = 0; i < r; i++)
    {
       int end = 0;
       for(unsigned int j = 0; j < c - 1; j++)
       {
          printf("%i ", ab[i][j]);
          end = j;
       }
       end++;
       printf("%i\n", ab[i][end]);
    }
}

int main(int argc, char *argv[])
{
   int rows = atoi(argv[1]);
   int multrows = rows;
   int cols = atoi(argv[2]);
   int **matrix = (int **)malloc(rows * sizeof(int *));
   for (int i = 0; i < rows; i++)
   {
      matrix[i] = (int *)malloc(cols * sizeof(int));
   }


   int k = 3;
   for (unsigned int i = 0; i < rows; i++)
      {
      for (unsigned int j = 0; j < cols; j++)
         {
         matrix[i][j] = atoi(argv[k]);
         k++;
         }
      }

   rows = atoi(argv[k]);
   k++;
   cols = atoi(argv[k]);
   int multcols = cols;
   int **matrix2 = (int **)malloc(rows * sizeof(int *));
   for (int i = 0; i < rows; i++)
   {
      matrix2[i] = (int *)malloc(cols * sizeof(int));
   }

   k++;
   for (unsigned int i = 0; i < rows; i++)
      {
      for (unsigned int j = 0; j < cols; j++)

         {
         matrix2[i][j] = atoi(argv[k]);
         k++;
         }
      }
   multiply_matrices(matrix, matrix2, multrows, multcols);
   return 0;
}
