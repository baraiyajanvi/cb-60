#include<stdio.h>
void main()
{

int num=5,i=1,answer;

printf("enter number");
scanf("%d", &num);

do
{
 answer =  num*i;
 printf("%d X %d = %d\n", num, i, answer);
 i++;

} while (i <=10);



}