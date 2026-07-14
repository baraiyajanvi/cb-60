#include <stdio.h>
void main()
{


    int num, cube=1,reminder;

    for (num=1; num <= 20; num = num +1)

    {
       cube = num*num*num;
       reminder =num % 2;
       if (reminder == 0)
       {
        cube = -cube;
       }
       printf("%d\n", cube);
       



    }
    









}