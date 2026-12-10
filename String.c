Write a  c program  that uses functions to insert a substring into a given main string from a given position 
#include <stdio.h>
#include <string.h>

void insert(char str[], char sub[], int pos)
{
    char result[100];

    strncpy(result, str, pos);
    result[pos] = '\0';

    strcat(result, sub);
    strcat(result, str + pos);

    printf("Result: %s", result);
}

int main()
{
    char str[50], sub[50];
    int pos;

    printf("Enter main string: ");
    scanf("%49s", str);

    printf("Enter substring: ");
    scanf("%49s", sub);

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos >= 0 && pos <= strlen(str))
    {
        insert(str, sub, pos);
    }
    else
    {
        printf("Invalid position");
    }

    return 0;
}
