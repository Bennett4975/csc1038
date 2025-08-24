/*
lab10-integer-singly-linked-list
author: william bennett
date: nov 14th
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Number Number;

struct Number
{
    int num;               // initialising the number value and the next number that will be considered in the function
    Number *next;
};

Number *get_numbers(char *argv[])
{
    int len = atoi(argv[1]);        // 1st argument is the length of the linked list
    Number *current, *first;      // create two numbers, the current and the first 
    first = (Number*)calloc(1, sizeof(Number));
    current = first;           // then assign the current to be the first
    current->num = atoi(argv[2]);          // assigning the 2nd arg to be the first number, as argv[1] is the length
    for (unsigned int i = 3; i <= len + 1; i++)
    {
        current->next = (Number*)calloc(1, sizeof(Number));    // initialse next node
        current = current->next;          // make current node the next node
        current->num = atoi(argv[i]);     // assign the number of next node
    }
    current->next = NULL;                  // at the end, make the next node NULL so we know its the end
    return first;      // return the first node as it is linked to all others

}

void print_numbers(Number *current)
{
    while (current->next)
    {
        printf("%i\n", current->num);         //while next exists, it will go through each node printing its number and assigning current to next
        current = current->next;
    }
    printf("%i\n", current->num);            // prints the final numbner at the end


}
int main(int argc, char *argv[])
{
    Number *start = NULL;                // initialise a number pointer with no value
    start = get_numbers(argv);      // this function will create the linked list. argv[1] is the length
    print_numbers(start);             // call the first node to a function

}
