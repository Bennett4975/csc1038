#include <stdio.h>
#include <stdlib.h>

typedef struct Node Node;

struct Node
{
    int val;
    Node *next;
    Node *prev;
};

Node *list(int argc, char *argv[])
{
    Node *first, *current = NULL;
    first = (Node*)calloc(1, sizeof(Node));
    current = first;
    current->val = atoi(argv[1]);
    current->next = (Node*)calloc(1, sizeof(Node));
    current->prev = NULL;
    for(unsigned int i = 2; i < argc; i++)
    {
        current->next->prev = current;
        current = current->next;
        current->val = atoi(argv[i]);
        //printf("%i\n", current->val);
        current->next = (Node*)calloc(1, sizeof(Node));
    }
    current->next = NULL;
    return first;
}

Node *removedupes(Node *first)
{
    Node *current = first;
    while (current)
    {
        Node *next = current->next;
        if (current->prev && current->val == current->prev->val)
        {
            //printf("%i\n", current->val);
            current->prev->next = current->next;

            if (current->next)
            {
                current->next->prev = current->prev;
            }

            free(current);
        }
        current = next;

    }
    return first;
}

void printlist(Node *current)
{
    while(current)
    {
        printf("%i\n", current->val);
        current = current->next;
    }


}

int main(int argc, char *argv[])
{
    Node *start = NULL;
    start = list(argc, argv);
    start = removedupes(start);
    printlist(start);
    return 0;
}
