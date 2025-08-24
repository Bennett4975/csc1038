#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int one = atoi(argv[1]);
    int two = atoi(argv[2]);

    if (one % 4 != 0)
    {
        do
        {
            one++;

        } while(one % 4 != 0);
    }
    for (unsigned int i = one; i <= two; i += 4)
    {
        if (i % 100 != 0)
        {
            printf("%i\n", i);
        }
        if (i % 400 == 0)
        {
            printf("%i\n", i);
        }
    }
    return 0;
}
