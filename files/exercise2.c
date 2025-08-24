#include <stdio.h>
#include <stdio.h>


int main(int argc, char*argv[])
{
    FILE *pfile= NULL;
    char *filename = "myRec.txt";
    pfile = fopen(filename, "w");

    int l = 8;
    int w = 6;
    for (unsigned int i = 0; i < l; i++)
    {
        for(unsigned int j = 0; j < w; j++)
        {
            fputc('*', pfile);
        }
        fputc('\n', pfile);
    }

    fclose(pfile);
    return 0;


}
