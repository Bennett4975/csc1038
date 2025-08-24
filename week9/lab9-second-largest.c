
/*
 second-largest.c
authtor: william
date: nov 8th
 */

#include <stdio.h>
#include <stdlib.h>

float second_largest(float *num, int len)       // return a float number and input the array and length of elements
{
	float second = 0;                           // in order to determine the second largest, we will need to know the largest
	float first = num[0];
	for (unsigned int i = 1; i < len; i++)
	{
		if (first < num[i])
		{
			second = first;        // every time a new largest is found, the old largest becomes the second largest
			first = num[i];
		}
		if (second < num[i] && num[i] < first) // if num[i] is lesser than the largest but still larger than 2nd, we make it the second largest
		{
			second = num[i];
		}
	}
	return second;
}	

int main(int argc, char *argv[])
{
	float *numbers = (float*)malloc((argc - 1)*sizeof(float));         // argc minus one will act as the capacity of the array

	for (unsigned int i = 0; i < argc - 1; i++)
	{
		numbers[i] = atof(argv[i + 1]);                           // the 1st element will be the 2nd argument 
	}

	printf("%.1f\n", second_largest(numbers, argc - 1));
	return 0;
}
