/*
lab11-load-binary
author: william
date: nov 21st

I must read all data from a file called Binarystudents.bin and print them in a necessary format.
I will initialse a structre and assign all the data to each variable in the structure as i see fit and then create a function to print all the data in the necessary format.

*/




#include<stdio.h>
#include<stdlib.h>

typedef struct Student Student;

struct Student
{
    int name_length;
    char *name;            // memeroy for name will be initialised when we have name length
    int college_length;
    char *college;            // memory will be provided when we have the college_length
    int age;
    float grade;
};

void printstudent(Student student)
{
    printf("Name: %s\n", student.name);
    printf("College: %s\n", student.college);      // print all data in required format
    printf("Age: %i\n", student.age);
    printf("Grade: %.2f\n", student.grade);
}

Student readdata(FILE *pfile)
{
    Student student;             // initalise a student struct
    //read studnet name length
    fread(&student.name_length, sizeof(int), 1, pfile);

    //assign memory to student name
    student.name = (char *)malloc(student.name_length + 1);

    //read student name
    fread(student.name, sizeof(char), student.name_length, pfile);
    student.name[student.name_length] = '\0';

    //read college name length
    fread(&student.college_length, sizeof(int), 1, pfile);

    //memory to college name
    student.college = (char *)malloc(student.college_length + 1);

    //read college name
    fread(student.college, sizeof(char), student.college_length, pfile);
    student.college[student.college_length] = '\0';

    //read age
    fread(&student.age, sizeof(int), 1, pfile);

    //read grade
    fread(&student.grade, sizeof(float), 1, pfile);

    return student;         // return the student struct

}

int main()
{
    FILE *pfile = fopen("studentBinary.bin", "rb");      // open the file to be read in binary
    Student student = readdata(pfile);                   // create a student class using data in the file
    fclose(pfile);              // close the file
    printstudent(student);        // print the data


}
