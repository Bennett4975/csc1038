/*
lab10-inside-the-queue
author: william
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node Node;

struct Node
{
    int val;
    Node *next;                 // set up node struct with its value, the next node and the previous node
    Node *prev;
};

Node *getnumbers(int *num)
{
    int len = 10;                      // we know the length of the list will be 10
    Node *first, *current = NULL;            // initialise the first and a current node
    first = (Node*)calloc(1, sizeof(Node));
    current = first;              // the first node is the current node we are working on
    current->prev = NULL;              // there is no node before the first
    current->val = num[0];                  // the first number in the array is the first in the list
    for (unsigned int i = 1; i < len; i++)
    {
        current->next = (Node*)calloc(1, sizeof(Node));        // initalise the next node
        current->next->prev = current;                   // make the current node the next nodes previous
        current = current->next;                 // move onto next node
        current->val = num[i];                    // ith element of list is the ith nodes value
    }
    current->next = NULL;                      // final node has no next
    return first;                              // return the first node in the linked list
}

void printlist(Node *current)
{
    while(current)
    {
        printf("%i\n", current->val);        // while the current node isnt null, print its value and then move onto the next one
        current = current->next;
    }


}

void locatenqueue(Node *current, int locate, int queue)
{
    while(current->val != locate)
    {
        current = current->next;       // while the value of the node isnt the same as the number we are trying to find
    }
    if(current->next)           // true if the located number isnt the final node
    {
        Node *temp = current->next;                   // create a temporary node with the data of the next node
        current->next = (Node*)calloc(1, sizeof(Node));                  // re set current node to be a blank node
        current->next->prev = current;         // make that new nodes previous node this one
        current = current->next;           // make that the current node
        current->val = queue;             // queue is the value we want to insert
        current->next = temp;            // make the next node to this new node the temporary node
        temp->prev = current;           // temp was saved so that we have now linked this node between the located node and its original next
    }
    else           // passes if we are on the final node
    {
        current->next = (Node*)calloc(1, sizeof(Node));          // change next from null to a new node
        current->next->prev = current;          // make new nodes previous the current node
        current = current->next;         // move onto this new node
        current->val = queue;            // set queue as the nodes value
        current->next = NULL;        // final node does not have a next
    }
}

int main(int argc, char *argv[])
{
    int numbers[] = {8, 7, 3, 4, 5, 6, 9, 2, 14, 12};        // list is a pre determined set of these specific values in this order
    Node *start = NULL;                        // initialise the list
    start = getnumbers(numbers);               // add all numbers to the list
    locatenqueue(start, atoi(argv[1]), atoi(argv[2]));       // run a function to locate the first argument and que the second in front of it
    printlist(start);              // print the linked list
    return 0;
}
