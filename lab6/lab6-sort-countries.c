#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Country Country;
typedef struct Countries Countries;
struct Country
{
    char name[30];
    char capital[30];
    float population;
    int size;
};

struct Countries
{
    Country country[10];
};

void printcountry(Country country)
{
    printf("%s\t\t\t", country.name);
    printf("%s\t\t\t", country.capital);
    printf("%i\t\t\t%.2f\n", country.size, country.population);
}

void printcountries(Countries countries, int len)
{
    printf("Country\t\t\tCapital\t\t\tSize\t\t\tPopulation\n");
    for (unsigned int i = 0; i < len; i++)
    {
        printcountry(countries.country[i]);
    }
}
void average(Countries countries, int len)
{
    float avg;
    for (unsigned int i = 0; i < len; i++)
    {
        avg += countries.country[i].population;
    }
    avg = avg / len;
    printf("Population average: %.2f\n", avg);
}

void findcountry(Countries countries, int len)
{
    printf("Country\t\t\tCapital\t\t\tSize\t\t\tPopulation\n");
    for (unsigned int i = 0; i < len; i++)
    {
        if (countries.country[i].size < 100000)
        {
            printcountry(countries.country[i]);
        }
    }
}

void sortcountries(Countries countries, int len)
{
    Country tmpc;
    for (unsigned int i = 0; i < len; i++)
    {
        for (unsigned int j = 1; j < len; j++)
        {
            if (countries.country[j - 1].population < countries.country[j].population)
            {
                tmpc = countries.country[j - 1];
                countries.country[j - 1] = countries.country[j];
                countries.country[j] = tmpc;
            }
        }
    }
    printcountries(countries, len);
}

int main(int argc, char *argv[])
{
    Countries countries;
    int j = 0;
    for (unsigned int i = 1; i < argc; i+= 4)
    {
        strcpy(countries.country[j].name, argv[i]);
        strcpy(countries.country[j].capital, argv[i + 1]);
        countries.country[j].population = atof(argv[i + 2]);
        countries.country[j].size = atoi(argv[i + 3]);
        j++;
    }

    sortcountries(countries, j);

    return 0;
}
