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

    printcountries(countries, j);

    return 0;
}
