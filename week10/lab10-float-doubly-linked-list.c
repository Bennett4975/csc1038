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
    float num;               // initialising the number value and the next number that will be considered in the function
    Number *next;            // initialising the next node
    Number *prev;            // initialising the previous node
};

Number *get_numbers(char *argv[]) // passing the command line arguments into the function
{
    int len = atoi(argv[1]);          // the first argument is the length of the linked list
    Number *current, *first;      // create two nodes, first and current
    first = (Number*)calloc(1, sizeof(Number));
    current = first;                    // the current node is the first one
    current->num = atof(argv[2]);       // assign second argument to be the number of first node
    current->prev = NULL;               // as its the first node, its previous does not exist
    for (unsigned int i = 3; i <= len + 1; i++)
    {
        current->next = (Number*)calloc(1, sizeof(Number));    // initialise next node
        current->next->prev = current;             // assign the current node to be the next nodes previous
        current = current->next;                   //reassign current node to be the next node
        current->num = atof(argv[i]);              // assign the number to the now current node
    }
    current->next = NULL;           // final node's next node does not exist
    return first;                 // return the first node as it is linked to all others

}

void print_numbers(Number *current, int len)
{
    while (current->next)      // go through each node until current next doesnt exist. this means current is the final node
    {
        current = current->next;
    }
    while (current->prev)      // same thing backwards until current prev doesnt exist, this means we are back at the start
    {
        printf("%.2f\n", current->num); // print each node
        current = current->prev;        // assign current to be the previous
    }
    printf("%.2f\n", current->num);      // print the first node as the while loop will not do this.


}
int main(int argc, char* argv[])
{
    Number *start = NULL;                // initialise a number pointer with no value
    start = get_numbers(argv);      // this function will create the linked list. argv[1] is the length
    print_numbers(start, atoi(argv[1]));

    return 0;

}
