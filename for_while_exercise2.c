//  1 -8   27 -64 125 ............. 1000

#include<stdio.h>

void main()
{
    int i = 1, cube, answer;

    do
    {
        cube = i* i*i;
        answer = cube;

        if(i % 2 == 0)
        {
            printf("%d ", -answer);
        }
        else
        {
            printf("%d ", answer);
        }

        i++;

    } while(i <= 10);
}