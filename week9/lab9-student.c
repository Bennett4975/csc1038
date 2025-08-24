/*
lab9-student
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


void print_students(Student *students, int len)              // passing in the students pointer and the number of initalised elements
{
    for(unsigned int i = 0; i < len; i++)
    {
        printf("%s, %s, %.2f\n", students[i].name, students[i].programme, students[i].grade);       // will print the ith student details in this format until all are printed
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
        j++;                                            // j goes up by 1 for every 3 elements
	}

	print_students(students, j);          // call function to print students

	return 0;
}
