#include <stdio.h>
void main()
{

 int num, i =1 ,sum=0;

 printf("enetr number");
 scanf("%d",&num);

 do
 {
   if (num%i==0)
   {
    sum = sum +i;

   }
   i = i +1;
   
 } while (i<num);
 


}