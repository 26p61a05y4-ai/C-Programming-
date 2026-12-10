Write a flow chart c Algorithm to display  the contents of a file to standard output device
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    int ch;

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    if(ferror(fp))
    {
        printf("\nError while reading file.\n");
    }

    fclose(fp);

    return 0;
}

