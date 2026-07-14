#include<stdio.h>

void main()

{
 

    float temp;

    printf("enter  body temperature in Fahrenheit:");
    scanf("%f", &temp);

    if (temp >=99.1 && temp <= 100.4)
    printf("  Low-grade	");

    else if (temp >= 100.6 && temp<= 102.2	)
    printf("  Moderate");


    else if (temp >= 102.4 && temp<= 105.8)
    printf(" High-grade	");


     else 
    printf("    Hyperpyrexia ");



    


    
}