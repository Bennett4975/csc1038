/*
ex3-attendance.c
author: William Bennett
date: dec 18th 2024

This program will take n records of student attendances and determine an attendance status of 0 or 1
The records contain 3 letters "P" "A" and "L". An A is equal to an absence as well as 4 consectuitive Ls.
If a student has more than 4 absences, their attendance status is equal to 1.

Approach:
Create an array of integers to store students attendance statuses (max 50)
Analyse each argument to determine the student's status, comparing each character in the string with P A and L
Print the array do display the desired output.
*/




#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int *attendance(char *argv[], int argc, int students[])
{
    // while i is less than the number of arguments...
    for (unsigned int i = 1; i < argc; i++)
    {
        // number of absences
        int absence = 0;
        // the length of the string of the argument
        int len = strlen(argv[i]);
        // while j is less than the length of the string...
        for (unsigned int j = 0; j < len; j++)
        {
            // increase absence by one if the index is equal to A
            if (argv[i][j] == 'A')
            {
                absence += 1;
            }
            // if index is equal to L, check to see if the next 3 indexes are also equal to L
            if (argv[i][j] == 'L')
            {
                if(argv[i][j] == 'L' && argv[i][j + 1] == 'L' && argv[i][j + 2] == 'L' && argv[i][j + 3] == 'L')
                {
                    // if so increase absence
                    absence += 1;
                }
            }
        }
        // student's attendance status is one if there are 4 or more absences
        if (absence >= 4)
        {
            students[i - 1] = 1;
        }
        // otherwise, it's zero
        else
        {
            students[i - 1] = 0;
        }
    }
    return students;

}

void printattendance(int *attendances, int len)
{
    // simple function that prints the integers of the array for each element that has been used.
    for (unsigned int i = 0; i < len; i++)
    {
        printf("%i\n", attendances[i]);
    }
}



int main(int argc, char *argv[])
{
    // create array of integers (max 50)
    int students[50];
    // create attendance status array using the students array and arguments.
    int *attendances = attendance(argv, argc, students);
    // print the data in desired format.
    printattendance(attendances, argc - 1);
    return 0;
}
