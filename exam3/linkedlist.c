#include <stdio.h>
#include <stdlib.h>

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
