#include <stdio.h>
#include <stdlib.h>

/*
if i had more time, i wouldve created a function that would create an array for all of the the increasing subsequence
for each element in the array. It would then compare all of these arrays and determine which
among them has biggest length. I would then print that output.


*/
typedef struct Node Node;

struct Node
{
    int val;
    Node *next;
    Node *prev;
};


Node *makelist(int len, char *data[])
{
    Node *first, *current = NULL;
    first = (Node*)calloc(1, sizeof(Node));
    current = first;
    current->val = atoi(data[1]);
    current->next = (Node*)calloc(1, sizeof(Node));
    current->prev = NULL;
    for (unsigned int i = 2; i < len; i++)
    {
        current->next->prev = current;
        current = current->next;
        current->val = atoi(data[i]);
        current->next = (Node*)calloc(1, sizeof(Node));
    }
    current->next = NULL;

    return first;
}

Node *lis(Node *first)
{
    int **subsequences[1000];

    return first;
}

void printlist(Node *first)
{
    Node *current = first;
    while(current)
    {
        printf("%i\n", current->val);
        current = current->next;
    }
}



int main(int argc, char *argv[])
{
    Node *start = NULL;
    start = makelist(argc, argv);
    printlist(start);
    return 0;
}
