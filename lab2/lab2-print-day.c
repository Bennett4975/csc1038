#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
   int day = 0;
   day = atoi(argv[1]);
   char weekdays[10][10] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
   printf("%s\n", weekdays[day - 1]);
   return 0;
}
