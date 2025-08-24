#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Country Country;
typedef struct Countries Countries;
typedef struct City City;

struct City
{
    char name[30];
    float size;
};

struct Country
{
    char name[30];
    char capital[30];
    float population;
    int size;
    City city[5];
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

void largestcity(Countries countries, int len)
{
    float largest;
    char largestname[30];

    for (unsigned int i = 0; i < len; i++)
    {
        largest = 0;
        for (unsigned int j = 0; j < 2; j++)
        {
            if (largest < countries.country[i].city[j].size)
            {
                largest = countries.country[i].city[j].size;
                strcpy(largestname, countries.country[i].city[j].name);
            }

        }
        printf("%s: %s\n", countries.country[i].name, largestname);
    }
}

int main(int argc, char *argv[])
{
    Countries countries;
    int j = 0;
    int k = 0;
    for (unsigned int i = 1; i < argc; i+= 7)
    {
        k = 0;
        strcpy(countries.country[j].name, argv[i]);
        strcpy(countries.country[j].city[k].name, argv[i + 1]);
        countries.country[j].city[k].size = atof(argv[i + 2]);
        k++;
        strcpy(countries.country[j].city[k].name, argv[i + 3]);
        countries.country[j].city[k].size = atof(argv[i + 4]);
        k++;
        strcpy(countries.country[j].city[k].name, argv[i + 5]);
        countries.country[j].city[k].size = atof(argv[i + 6]);
        j++;
    }

    largestcity(countries, j);

    return 0;
}
