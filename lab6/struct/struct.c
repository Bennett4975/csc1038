#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Place Place;

struct Place
{
   char country[20];
   char capital[20];
   float population;
   int size;
};

int main(int argc, char *argv[])
{
   Place place[50];
   int pcount = 0;
   int selection;

   do
   {
      printf("Counry name\n");
      scanf("%s", &place[pcount].country);

      printf("Capital\n");
      scanf("%s", &place[pcount].capital);

      printf("Population (million)\n");
      scanf("%f", &place[pcount].population);

      printf("Size (sq km)\n");
      scanf("%i", &place[pcount].population);

      ++pcount;

      printf("Do you want to add more countries? (1 = Y, 0 = N)\n");
      scanf("%d", &selection);

      if(selection == 0)
         break;

   } while (pcount < 50);

   printf("-----------------\n");
   printf("You have input the following countries:\n");

   for(int i = 0; i < pcount; ++i)
   {
      printf("Country %d:\n", i + 1);
      printf("Name; %s\n", place[i].country);
      printf("Capital: %s\n", place[i].capital);
      printf("Population: %f\n", place[i].population);
      printf("Size: %i\n", place[i].size);
      printf("\n");
   }
   return 0;
}
