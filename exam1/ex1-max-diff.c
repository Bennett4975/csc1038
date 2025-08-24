/*
program name: ex1-max-diff
author: william bennett
date: 31/10/2024

This program will take an input of n integers as argumments (0<=n<=100) and
print the largest difference between any of the two numbers

I will achieve this by:

putting all integers into an array
creating a function to go through the array and compute the difference of each element to every single other
have a variable called max which i compare to the difference every iteration which will eventually be the largest difference

*/

#include <stdio.h>
#include <stdlib.h>


int maxdiff(int *array, int len)
{
    int max = 0;                         // initaliseing the integer i intend to reutrn when the max is computed
    for(unsigned int i = 0; i < len; i++)
    {                                            // nested loop allows me to compare the ith element (array[i]) to every other element within the array and compute the differnce in every possiblity
        for(unsigned int j = 0; j < len; j++)
        {
            if(array[i] < array[j]) // passes if the ith element is smaller than jth element
            {
                if(max < array[j] - array[i])
                {
                    max = array[j] - array[i];
                }
            }
            if(array[j] < array[i]) // passes if jth element is smallther than ith element
            {
                if(max < array[i] - array[j])
                {
                    max = array[i] - array[i];
                }
            }
        }
    }
    return max;                 // ultimately this varialbe will be the largest difference between any two elements in this function
}

int main(int argc, char *argv[])
{
    int array[99];                // initalise array of max 100 elements
    int len = 0;                  // will calculate the amount of initalised elements we have in array

    if(argc < 3 || 101 < argc)    // calls if theres less than 2 or more than 100 integers given
    {
        printf("Invalid number of elements\n");
        return 0;
    }
    for (unsigned int i = 0; i < argc - 1; i++)
    {
        array[i] = atoi(argv[i + 1]);          //assign i + 1th argv to ith element (i want the 1st element to be the 2nd argument and so on)
        len++;                                 // increase the length by 1 every time
    }
    printf("%i\n", maxdiff(array, len));

    return 0;
}
