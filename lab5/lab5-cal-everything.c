#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

// lab5-cal-everything.c
// author: William Bennett

float Sum(float a, float b)
{
   return a + b;
}
float Difference(float a, float b)
{
   return a - b;
}
float Product(float a, float b)
{
   return a * b;
}
float Division(float a, float b)
{
   return a / b;
}
float Power(float a, float b)
{
   return pow(a, b);
}
float Log(float a, float b)
{
   return log(a) + log(b);
}

float any_function(float(*pfun)(float, float), float x, float y)
{
   return pfun(x, y);
}

int main(int argc, char *argv[])
{
   float a = atoi(argv[1]); // initialise value for a
   float b = atoi(argv[2]); // initialise value for b
   float result = 0; // storage for result
   float (*pfunction[])(float, float) = {Sum, Difference, Product, Division, Power, Log}; // Function pointer

   for (unsigned int i = 0; i < 6; i++)
   {
      result = any_function(pfunction[i], a, b);
      printf("%.2f\n", result);
   }
   return 0;
}
