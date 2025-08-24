#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[])
{
    FILE *pfile = NULL;
    pfile = fopen("myname.txt", "w");
    if (!pfile)
    {
        printf("no\n");
        return 0;
    }
    char *myname = argv[1];
    fprintf(pfile, "%s", myname);
    fclose(pfile);
    return 0;
}
