Write a c program for for loop
include <stdio.h>
int main(){
for(int roll =1; roll<=10; roll++){
if (roll ==5){
              printf(“Roll %d Absent\n”, roll);
              continue;
               }
              printf(“Roll %d present \n” ,roll);
              }
 return 0;
