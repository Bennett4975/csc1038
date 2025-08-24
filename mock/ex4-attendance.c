#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int *attendance(char *argv[], int argc, int students[])
{
    for (unsigned int i = 1; i < argc; i++)
    {
        int conseq = 0;
        int absence = 0;
        int len = strlen(argv[i]);
        for (unsigned int j = 0; j < len; j++)
        {
            if (argv[i][j] == 'A')
            {
                absence += 1;
            }
            if (argv[i][j] == 'L')
            {
                conseq += 1;
            }
            else
            {
                conseq = 0;
            }
            if (conseq == 3)
            {
                absence += 1;
                conseq =0;
            }
        }
        if (absence >= 3)
        {
            students[i - 1] = 1;
        }
        else
        {
            students[i - 1] = 0;
        }
    }
    return students;

}

void printattendance(int *attendances, int len)
{
    for (unsigned int i = 0; i < len; i++)
    {
        printf("%i\n", attendances[i]);
    }
}



int main(int argc, char *argv[])
{
    int students[50];
    int *attendances = attendance(argv, argc, students);
    printattendance(attendances, argc - 1);
    return 0;
}
