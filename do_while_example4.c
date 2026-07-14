#include <stdio.h>
void main()
{


    int num=24,i=1,sum=0;

    do
    {

       if (num % i == 0)
       {
        sum = sum + i;
        i++;

       }
       
    }  while (i <= num / 2);

    // છેલ્લે આ મેઈન કંડિશનથી ચેક થશે
    if (sum == num)
    {
        printf("%d perfect number che.\n", num);
    }
    else
    {
        printf("%d perfect number nathi.\n", num);
    }
    





}