#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void multiply(float one, float two)
{
   float out = 0;
   out = one*two;
   printf("%f\n", out);
}
void divide(float one, float two)
{
   float out = 0;
   if (two == 0)
   {
      printf("invalid\n");
   }
   else
   {
      out = one/two;
      printf("%f\n", out);
   }
}
int main(int argc, char *argv[])
{  
   float num1 = atof(argv[2]);
   float num2 = atof(argv[3]);
   if (strcmp(argv[1], "multiply") == 0)
   {
      multiply(num1, num2);
   }
   else
   {
      divide(num1, num2);
   }
   return 0;
}
