#include <stdio.h>
#include <stdlib.h>


int dot_product(int *vt1, int *v2, int capacity)
{
	int output = 0;                                     // we will add all calculations to this
	for (unsigned int i = 0; i < capacity; i++)
	{
		output += vt1[i] * v2[i];                      //v1 column i x v2 row i
	}
	return output;
}

int main(int argc, char *argv[])
{
	int *one = (int*)malloc(atoi(argv[1])*sizeof(int));          // as argv[1] is the capacity, this is what we will use to allocate memory for the arrays
	int *two = (int*)malloc(atoi(argv[1])*sizeof(int));

	int n = 2;                // the first value for vector 1 is located at argv[2]
	int m = n + atoi(argv[1]);               // the first value for vector 2 will be located at argv[2 + capacity]
	for (unsigned int i = 0; i < atoi(argv[1]); i++)
	{
		one[i] = atoi(argv[n]);
		two[i] = atoi(argv[m]);
		n++;
		m++;                  //increase the values of m and n until i is the value of the capacity
	}

	printf("%i\n", dot_product(one, two, atoi(argv[1])));
	return 0;
}
