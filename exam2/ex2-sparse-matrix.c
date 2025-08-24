#include <stdio.h>
#include <stdlib.h>

typedef struct Node Node;

struct Node
{
    int val;
    int row;
    int col;
    Node *next;
};

int diagonalsum(Node *current)
{
    int total = 0;
    while (current->next)
    {
        if (current->row == current->col)
        {
            total += current->val;
        }
        current = current->next;
    }
    return total;
}

void printmatrix(Node *current, int columns)
{
    while (current->next)
    {
        if (current->col == columns - 1)
        {
            printf("%i\n", current->val);
        }
        else
        {
            printf("%i ", current->val);
        }
        current = current->next;
    }

}

Node *matrix(char *argv[], int rows, int columns)
{
    int nzero = atoi(argv[3]);
    Node *first, *current = NULL;
    first = (Node*)calloc(1, sizeof(Node));
    current = first;
    int n = 4;
    int r = 0;
    int c = 0;
    for (unsigned int i = 0; i < (rows*columns); i++)
    {
        if (r == atoi(argv[n + 1]) && c == atoi(argv[n + 2]))
        {
            current->val = atoi(argv[n]);
            n += 3;
        }
        else
        {
            current->val = 0;
        }
        current->row = r;
        current->col = c;
        //printf("%i %i %i\n", r, c, current->val);

        c++;
        if (c == columns)
        {
            r++;
            c = 0;
        }
        current->next = (Node*)calloc(1, sizeof(Node));
        current = current->next;
    }
    current = NULL;
    return first;
}



int main (int argc, char *argv[])
{
    int rows = atoi(argv[1]);
    int columns = atoi(argv[2]);
    Node *start = NULL;
    start = matrix(argv, rows, columns);
    printmatrix(start, columns);
    int sum = diagonalsum(start);
    printf("Diagonal sum: %i\n", sum);
    return 0;
}
