Write  a c program for switch case condition 
#include <stdio.h>

int main()
{ 
int a,e,i,o,u;
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %char", &ch);

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel :");
            break;

        default:
            printf(" %c is Consonant",ch);
    }

    return 0;
}
