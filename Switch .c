Write  a c program for switch condition 

#include <stdio.h>
int main()
{
int a,b;
char choice;
printf(“Enter First Number:”);
scanf(“%d”,&a);
printf (“Enter second Number:”);
scanf(“%d”,&b);
printf (“Enter Operator (+,-,×);
scanf (“%c”,&choice);
Switch (choice)
{
Case ‘+’:
          printf(“Addition =%d”, a+b);
          break;
 Case’-’:
           printf (“Subtraction  = %d”, a-b);
           break;
Case ‘×’:
           printf (“Multiplication =%d”, a×b);
           break;
default (“invalid Operator “);
return 0;
}
