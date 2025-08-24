#include <stdio.h>
#include <stdlib.h>
#define MAX 50

int main(int argc, char *argv[])
{
    FILE *pfile = NULL;
    pfile = fopen("student.txt", "r");
    char output[MAX];
    fgets(output, MAX, pfile);
    printf("%s", output);
    fgets(output, MAX, pfile);
    printf("%s", output);
    int age;
    fscanf(pfile,"%i",  &age);
    printf("%i\n", age);
    float grade;
    fscanf(pfile,"%f", &grade);
    printf("%.2f\n", grade);
    return 0;

}
