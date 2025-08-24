/*
lab9-power-of-two
author: william bennett
date nov 9th
*/


#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int n = atoi(argv[1]);            // initalise an integer n to be the argument
    if (n != 0 && (n & (n - 1)) == 0)      // for any power of two, n and n - 1 will be zero, otherwise it will be n - 1. Futhermore 0 is not a power of two so we must exclude that
    {
        printf("Yes\n");
        return 0;                          // print yes and return 0 early
    }
    printf("No\n");          // otherwise, no will be printed and then 0 will be returned
    return 0;

}
