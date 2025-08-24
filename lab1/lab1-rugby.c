#include <stdio.h>
#include <stdlib.h>

#define try 5

#define conv 2

#define pen 3

#define drop 3

int main(int argc, char *argv[])
{
   float one;
   float two;
   float three;
   float four;
   float score;

   if (argc < 5)
   {
      printf("Not enough data\n");
      return 0;
   }

   one = atoi(argv[1]);
   two = atoi(argv[2]);
   three = atoi(argv[3]);
   four = atoi(argv[4]);
   if (one < 0 || two < 0 || three < 0 || four < 0)
   {
      printf("Negative number\n");
      return 0;
   }

   one = one*try;
   two = two*conv;
   three = three*pen;
   four = four*drop;
   score = one+two+three+four;

   printf ("%.0f\n", score);
   return 0;
}
