Write a c program for goto
# include <stdio.h >
int main()
{
int n;
printf (“Enter a number:”);
scanf(“%d”,&n);
if(n>=0)
     goto positive ;
else 
      goto negative;
positive:
     printf(“The number is positive”);
     goto end ;
    negative:
    printf(“The number is negative”);
    goto end;
    return 0;
}
