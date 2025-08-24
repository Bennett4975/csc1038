/*
lab11-longest-line
author: william
date: november 21st
*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void longest(char **lines, int len)
{
    char longest[200];             // we know the longest string will not be longer than 200
    int max = 0;                   // set max to 0 initially as every string length will be at least 1
    for (unsigned int i = 0; i < len; i++)
    {
        if (strlen(lines[i]) > max)            // if the current string length is larger than the max
        {
            strcpy(longest, lines[i]);          // make the current string the longest
            max = strlen(lines[i]);             // set the length of that string to the newest max to be compared
        }
    }
    printf("%i\n%s\n", max, longest);       // after all strings have been analysed, print the current longest string and its length
}

 void readlines(FILE *file)
{
    char **lines = NULL;
    char line[200];               // reads each line (max 200 characters)
    int line_count = 0;           // this will be used to indentify which line we are on and to reallocate memory of the lines array

    while (fgets(line, sizeof(line), file))      // will run as long as there is something to read
    {
        lines = realloc(lines, (line_count + 1) * sizeof(char *));     // reallocate memory for lines to account for the new line

        lines[line_count] = malloc(strlen(line) + 1);                // allocate memory equivalent to the line + 1 to account for null terminator

        strcpy(lines[line_count], line);                            // copy read line into the lines array

        line_count++;                 // increase line count. this will behave as the length
    }
    longest(lines, line_count);      // we are calling the longest function with this function as we also require the line count number
}

int main()
{
    FILE *pfile = NULL;
    char *filename = "paragraph.txt";
    pfile = fopen(filename, "r");            // open paragraph.txt
    readlines(pfile);                          // call the function to read the lines from the file to an array
    fclose(pfile);                           // close the file
    return 0;
}
