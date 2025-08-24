/*
ex3-delete-prime.c
author: William Bennett
date; 18th Nov 2024
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node Node;

struct Node
{
    int val;
    float average;            // as the average will be a floating point rather than an integer, we must creata a new variable in the node for it
    Node *next;
    Node *prev;
};

// function will put all the data in the arguments into a doubly linked list
Node *makelist(int len, char *data[])
{
    // initialise two nodes, first and current
    Node *first, *current = NULL;
    first = (Node*)calloc(1, sizeof(Node));
    // current node we are working on is the first
    current = first;
    current->val = atoi(data[1]);
    // initialise next node
    current->next = (Node*)calloc(1, sizeof(Node));
    // previous node of the head is NULL
    current->prev = NULL;
    // will go from argument two until the final one
    for (unsigned int i = 2; i < len; i++)
    {
        // the next node's previous node will be the current
        current->next->prev = current;
        // move onto next node, provide it it's value and initialse the next node to that one
        current = current->next;
        current->val = atoi(data[i]);
        current->next = (Node*)calloc(1, sizeof(Node));
    }
    // the final node will have no next
    current->next = NULL;

    // return address of the first node
    return first;
}

// function determines wether a number is prime or not
int is_prime(int n)
{
    // nested loops will calculate every combination of j x i
    for(unsigned int i = 0; i < n; i++)
    {
        for(unsigned int j = 0; j < n; j++)
        {
            if(j * i == n)
            {
                // if any combination of j x i is equal to n, n is not prime, return 0.
                return 0;
            }
        }
    }
    // if no combination of j x i is equal to n, n is prime, return 1
    return 1;

}

// function will go through whole list and remove all prime nodes
Node *delete_prime(Node *first)
{
    // two nodes, a temporary and the current
    Node *current, *tmp;
    // the current is the first node
    current = first;
    // while we have not reached the end...
    while (current)
    {
        // function will return 0 or 1 depending on wether the nodes value is prime
        int prime = is_prime(current->val);
        // if there is only one thing left in the linked list, and its a prime, return NULL
        if (!current->prev && !current->next)
        {
            if(prime == 1)
            {
                free(current);
                current = NULL;
                return current;
            }
        }
        // if statment will pass if the value is a prime number.
        if (prime == 1)
        {
            // if we're at the head of the list
            if(current == first)
            {
                // make the next node the first node, delete the last
                first = current->next;
                free(first->prev);
                first->prev = NULL;
                // continue from the new first
                current = first;
            }
            // if we're at the tail of the list
            else if (current->next == NULL)
            {
                    // make the previous node's next NULL. this is the new tail
                    current->prev->next = NULL;
                    // free currents memory and delete it
                    free(current);
                    current = NULL;
            }
            else
            {
                // connect the previous node to the next node, severing it from the list
                current->prev->next = current->next;
                current->next->prev = current->prev;
                // keep an adress to the previous node
                tmp = current->prev;
                // free the current's memory
                free(current);
                // continue from tmp (previous node)
                current = tmp;
            }
        }
        // if val is not prime, simply move through the list
        else
        {
            current = current->next;
        }
    }
    return first;
}

Node *average(Node *first)
{
    // current node is the first
    Node *current = first;
    // total and length, one will be devided by the other to get the average
    float total = 0;
    int len = 0;
    // while the current node is not NULL
    while (current)
    {
        // add the current node's value to the total, increase the length by one, move onto next node
        total += current->val;
        len += 1;
        current = current->next;
    }
    // calculate average
    float avg = total / len;
    // temporary node equal to the address of the first node
    Node *temp = first;
    // loop will exit on last node
    while (temp->next)
    {
        temp = temp->next;
    }
    // initialse new tail node
    temp->next = (Node*)calloc(1, sizeof(Node));
    // link it to the current node
    temp->next->prev = temp;
    temp = temp->next;
    // assign it the average
    temp->average = avg;
    // tail node has no next
    temp->next = NULL;

    return first;
}

void printlist(Node *first)
{
    Node *current = first;
    // will print the node's value for every node
    while(current->next)
    {
        printf("%i\n", current->val);
        current = current->next;
    }
    // will finally print the average to two decimal places
    printf("%.2f\n", current->average);
}



int main(int argc, char *argv[])
{
    Node *start = NULL;
    start = makelist(argc, argv);
    start = delete_prime(start);
    // if null was returned, 0 will be printed and the program will terminate
    if (start == NULL)
    {
        printf("0\n");
        return 0;
    }
    start = average(start);
    printlist(start);
    return 0;
}
