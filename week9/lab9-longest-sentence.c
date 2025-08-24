/*
lab9-longest-sentence
author: william bennett
date: nov 8th
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void *longest_strings(char **strings, int len)          // passing in the list of strings and the number of initialised elements
{
    int max = 0;                                        // initialsed a max value of 0 to start
    for (unsigned int i = 0; i < len; i++)
    {
        if(max < strlen(strings[i]))
        {
            max = strlen(strings[i]);                  // go through the list once to find the max characters in a string
        }                                              // if the current strings length is more than max, it is the new max
    }
    for (unsigned int i = 0; i < len; i++)
    {
        if(strlen(strings[i]) == max)
        {
            printf("%s\n", strings[i]);               // go through the list once more printing all strings whith length matching this max
        }
    }
}

int main(int argc, char *argv[])
{
    char **strings = (char**)malloc((argc - 1) *sizeof(char*));  // initialise list. argc minus one represents the number of strings that will be initialised
    for (unsigned int i = 0; i < argc - 1; i++)
    {
        strings[i] = argv[i + 1];         // 1st element in list will be 2nd argument and so on
    }

    longest_strings(strings, argc - 1);     // call function
    return 0;
}
