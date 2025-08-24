
/*
 largest-twice.c
authtor: william
date: nov 8th
 */

#include <stdio.h>
#include <stdlib.h>

int largest_twice(int *num, int len)                 // insert the array and the length of the array
{
	int largest = 0;                             // if there is no element that qualifies, the function will return zero
	for (unsigned int i = 0; i < len; i++)
	{
	
		if (largest < num[i])               // first check to see if the number is bigger than the current largest
		{
			for (unsigned int j = 0; j < len; j++)   // then go through each element again    
			{
				if (num[j] * 2 <= num[i])        
				{
					largest = num[i];       // if num[i] is equal to or larger than any num[j] times two
				}
			}
		}
	}
	return largest;
}


int main(int argc, char *argv[])
{
	int *numbers = (int*)malloc((argc - 1)*sizeof(int));         // argc minus one will act as the capacity of the array

	for (unsigned int i = 0; i < argc - 1; i++)
	{
		numbers[i] = atoi(argv[i + 1]);                           // the 1st element will be the 2nd argument 
	}

	printf("%i\n", largest_twice(numbers, argc - 1));
	return 0;
}
