/*
lab10-push-pop
author: william
*/


#include <stdio.h>
#include <stdlib.h>

typedef struct Number Number;

struct Number
{
    int num;
    Number *next;     // initialise number node with is integer, the next node and the previous node
    Number *prev;
};

Number *get_numbers(char *argv[])
{
    int len = atoi(argv[1]);         //1st argument is the length
    Number *current, *first;         // initialise the first node and the current node
    first = (Number*)calloc(1, sizeof(Number));
    current = first;                 // the current node is the 1st node
    current->num = atoi(argv[2]);    // 2nd argument is the 1st integer in the list
    current->prev = NULL;            // there is no previous node
    for (unsigned int i = 2; i <= len; i++)
    {
        current->next = (Number*)calloc(1, sizeof(Number)); // initialise next node
        current->next->prev = current;      // set the current node to be the next nodes previous
        current = current->next;            // we can now move onto the next node
        current->num = atoi(argv[i + 1]);   // assign remaining arguments in increments of 1 until weve reached the length
    }
    current->next = NULL;         // the final node has no next
    return first;                 // return the first node
}

void printlist(Number *current)
{
    while(current)           //while the current node exists (ie isnt null)
    {
        printf("%i\n", current->num);      // print that nodes value
        current = current->next;           // move onto next node

    }


}
void pop(Number *current)
{
    Number *temp = current;          // create temporate node which is the same value as the current
    while(temp->next->next)          // this while loop will exit once we are on the second last node
    {
        temp = temp->next;
    }
    free(temp->next);         // free the memory of the last node
    temp->next = NULL;        // make the second last the new last node

}

void push(Number *current, int num)      // passing in an integer and the first node in the list
{
    Number *temp = current;
    while(temp->next)        // while loop will exit on final node
    {
        temp = temp->next;
    }
    temp->next = (Number*)calloc(1, sizeof(Number));   // initalise the next node
    temp->next->prev = temp;        // make next nodes previous the current node
    temp = temp->next;             // move onto next node
    temp->num = num;               // assign its value
    temp->next = NULL;             // new final node
}

int main(int argc, char *argv[])
{
    Number *start = NULL;
    int len = atoi(argv[1]);       // 1st arg is the length
    start = get_numbers(argv);     // initalise list with all numbers linked
    pop(start);
    pop(start);                      // pop twice
    push(start, atoi(argv[len + 2]));
    push(start, atoi(argv[len + 3])); // push the final two arguments
    printlist(start);         // print the linked list
    return 0;
}
