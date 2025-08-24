/*
lab11-bin-2-dec
author:william
date: nov 22nd

in this program, i have to take eight or less binary numbers and present them as their decimal equivalent when combined.
I will do this with a doubly linked list containing all of the individual numbers, and then create a function to add
them all together depending on whether the number of the node is 0 or 1. i will also have an N variable that doubles
each node in order to simulate the 2^n nature of binary numbers.
*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node Node;
struct Node
{
    int bin;
    Node *next;       // structure for a node containing a binary number and a pointer to the node before it and the node after
    Node *prev;
};

Node *setup(char *argv[], int len)        // argc - 2 is the amount of nodes we wish to initialse (length)
{
    Node *current, *first;                      // setup the current node and the first node
    first = (Node*)calloc(1, sizeof(Node));              // initialise first node
    current = first;                       // the current node is the first
    if (strcmp(argv[1], "0") && strcmp("1", argv[1]))
    {
        return NULL;                                //  will pass if the first argument is anything other than 0 or 1, reuturning NULL
    }
    current->bin = atoi(argv[1]);                   // assign 1st argument to be first nodes value
    current->prev = NULL;                           // first node has no previous
    for (unsigned int i = 2; i <= len; i++)          // until i has passed the number of nodes we wish to initialise
    {
        current->next = (Node*)calloc(1, sizeof(Node));    // initialise next node
        if (strcmp(argv[i], "0") && strcmp("1", argv[i]))
        {
            return NULL;                              // same as last time, anything other than 0 or 1
        }
        current->next->prev = current;                // the previous node to the next will be the current node
        current = current->next;                      // move onto next node
        current->bin = atoi(argv[i]);                   // assign node's value
    }
    current->next = NULL;                     // the final node has no next
    return first;                             // return the address to the first node

}

void bintodec(Node *current)
{
    while (current->next)
    {
        current = current->next;               // will pass until the current is the last node. We want to work backwards
    }
    int output = 0;                         // output will be added to as we work backwards
    int n = 1;
    while (current)                        // while the current node is not NULL
    {
        if(current->bin == 1)
        {
            output += n;                  // if the current number is one, the n is added to the output
        }
        n = n * 2;                       // n is doubled every iteration of the loop. eg. 2,4,8,16,32
        current = current->prev;        // move onto previous node
    }
    printf("%i\n", output);             // print the output when the whole list has been gone through
}

int main(int argc, char *argv[])
{
    Node *start = NULL;                             // create the start of the linked list
    if (argc > 9)
    {
        printf("Too many binary digits entered.\n");          // will pass if there are more than 8 binary numbers
        return 0;
    }
    start = setup(argv, argc - 1);                     // function to setup the linked list with the binary numbers
    if (!start)
    {
        printf("Only digits 1 and 0 are permitted.\n");       // will pass if NULL is returned from the function.
        return 0;                                             // conditions to return NULL defined within the function
    }
    bintodec(start);                                          // convert the linked list into binary numbers
    return 0;
}
