#include <stdio.h>
#include <stdlib.h>

#define converter 2.54

int main(int argc, char *argv[])
{
   float cm = 0;
   float inch = 0;

   cm = atoi(argv[1]);
   inch = cm/converter;

   printf ("%.2f\n", inch);

   return 0;
}
