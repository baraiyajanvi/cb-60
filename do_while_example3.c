#include <stdio.h>
void main()
{


    int num,num2,reminder,cube,sum=0;

         printf("enter number");
         scanf("%d",&num);


         num2 = num;
    do
    {
        reminder = num % 10;
    cube = reminder*reminder*reminder;
    sum = sum + cube;
    num = num / 10;
    } while (num>0);
    if (num2 == sum)
    {
        printf("this is armstrong number");
    }
    else{


        printf("this is not armstrong number");
    }
    
    









}