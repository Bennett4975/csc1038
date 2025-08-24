#include <stdio.h>
#include <stdlib.h>

#define PI 3.1415

/*
cylinder-area
author william
*/

int main(int argc, char *argv[]){

   float radius = 0;
   float height = 0;
   float area = 0;

   if (argc == 1){
      printf("No input given!\n");
   }

   else if (argc == 2){
      printf("Two arguments needed!\n");
   }

   else{
      radius = atoi(argv[1]);
      height = atoi(argv[2]);
      area = (2*PI*radius*height) + 2*PI*(radius*radius);

      if (radius < 0|height < 0){
         printf("The radius or height cannot be negative!\n");
      }
      else{
         printf("%0.2f\n", area);
      }
   }
   return 0;
}
