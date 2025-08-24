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
    Country country[10]
};

void printcountry(Country country)
{
    printf("%s\n", country.name);
    printf("%s\n", country.capital);
    printf("%.2f million people\n", country.population);
    printf("%i km2\n", country.size);
}
int main(int argc, char *argv[])
{
    Country country;
    strcpy(country.name, argv[1]);
    strcpy(country.capital, argv[2]);
    country.population = atof(argv[3]);
    country.size = atoi(argv[4]);

    printcountry(country);

    return 0;
}
