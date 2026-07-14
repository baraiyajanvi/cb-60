#include<stdio.h>

void main()

{
 

    float time;

    printf("enter time");
    scanf("%f", &time);

    if (time >= 6.00 && time <= 11.59)
    printf(" good morning");

    else if (time >= 12.00 && time <= 17.59)
    printf(" good afternoon");


    else if (time >= 17.01 && time <= 22.00)
    printf(" good evening");


     else 
    printf(" good night ");



    


    
}