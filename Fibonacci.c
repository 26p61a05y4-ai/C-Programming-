Aim :Fibonacci sequence is defined as follow:the first and second terms in the sequence are 0 and 1 sub sequent term are found by adding the preceding two terms in the sequence. Write a c program  to generate the first n term of the sequence  

# include <stdio.h >
int main()
{
int n,i;
int a=0,b=1,c;
printf (“Enter  number of terms:”);
scanf(“%d”,&n);
printf (“Fibonacci Sequence:\n”);
for(i=1; i<=n;i++)
{
printf (“%d”,a);
c=a+b;
a=b;
b=c;
}
return 0;
}
