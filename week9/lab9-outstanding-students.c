/*
lab9-outstanding-students
author: william bennett
date: nov 9th
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct Student Student;             // wont have to type struct student every time

struct Student
{
	char name[20];
	char programme[20];                   // initalising necessary elements in Student class
	float grade;

};


void print_student(Student student)              // passing in an individual student struct
{
    printf("%s, %.2f\n", student.name, student.grade);       // print the struct in the presented format
}

float grade_average(Student *students, int len)   // passing in student pointer and the length of the pointer
{
    float avg = 0;                                 // initialse an average as 0
    for (unsigned int i = 0; i < len; i++)
    {
        avg += students[i].grade;           // add each grade to the average
    }

    avg /= len;            // then divide by the number of grades added
    return avg;
}

void print_average(Student *students, float average, int len)         // passing in student pointer, a number to be treated as the average and the length of the pointer
{
    for (unsigned int i = 0; i < len; i++)
    {
        if(strcmp(students[i].programme, "CSCE") == 0 && average < students[i].grade)   // passes if the student is a CSCE student and their grade was higher than the average
        {
            print_student(students[i]);      // calls the print student function and prints that individual student
        }
    }
}


int main(int argc, char *argv[])
{
    Student *students = (Student*)malloc(2 * sizeof(Student));         // initally allocating enough memory for two students
	if (7 < argc)
	{
		Student *newstudents = (Student*)realloc(students, ((argc - 1) / 3) * sizeof(Student));      // if there are more than 7 arguments in the command line, there must be more than two students.
		students = newstudents;                 // argc - 1 / 3 is the number of students as there are 3 attributes per student
	}
    int j = 0;
	for (unsigned int i = 1; i < argc; i+= 3)
	{
        strcpy(students[j].name, argv[i]);              // assigning the ith argument to the jth student
        strcpy(students[j].programme, argv[i + 1]);
        students[j].grade = atof(argv[i + 2]);
        j++;                                            // j goes up by 1 for every 3 elements. It can be treated as the length of the pointer when this loop finishes
	}

    float average = grade_average(students, j);            // call the average calculation funtion
    print_average(students, average, j);                   // pass this average into the function with the students to be printed
    printf("Average grade: %.2f\n", average);              // prints the average grade in the format presented
	return 0;
}
