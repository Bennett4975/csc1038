#include <stdio.h>
#include <stdlib.h>
#include <string.h>

float smallest(float *numbers, int len)
{
    float min = numbers[0]; // first element is min
    for (unsigned int i = 1; i < len - 1; i++)
    {
        if (numbers[i] < min)
        {
            min = numbers[i]; // replace min with new smallest
        }
    }
    return min;
}

float largest(float *numbers, int len)
{
    float max = numbers[0]; // first element is max
    for (unsigned int i = 0; i < len - 1; i++)
    {
        if (max < numbers[i])
        {
            max = numbers[i]; // replace max with new largest
        }
    }
    return max;
}

int main(int argc, char *argv[])
{
    char *size = argv[1];
    float numbers[50]; // initialising array for numbers
    int j = 0;
    for(unsigned int i = 2; i < argc; i++)
    {
        numbers[j] = atof(argv[i]); // assign ith argument to jth element in array
        j++; // j will be treated as length of initialised numbers
    }

    float output; // initialise output float


    //strcmp to see which function to call

    if (strcmp(size, "smallest") == 0)
    {
        output = smallest(numbers, j);
    }

    if (strcmp(size, "largest") == 0)
    {
        output = largest(numbers, j);
    }

    printf("%.2f\n", output); //print smallest or largest

    return 0;
}
