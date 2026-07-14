#include <stdio.h>
void main()
{

int birthdate,reminder,sum=0;
 


printf("enter birthdate");
scanf("%d", &birthdate);

do
{
    reminder = birthdate  % 10;
  printf(" reminder =%d", reminder);//1
  sum = sum +reminder;
  printf("\nSum = %d", sum);
     birthdate = birthdate / 10;
} while (birthdate>0);
    printf("sum = %d", sum);



    

     
 



}