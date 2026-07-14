#include <stdio.h>
void main()

{


    int num1, num2, addition, subtraction, multiplication;

       float division;

       printf("enter num1");
         scanf("%d", &num1);

        printf("enter num2");
       scanf("%d", &num2);

printf("num1=%d, num2=%d", num1, num2);


addition = num1 + num2;



subtraction= num1 - num2;


multiplication = num1 * num2;


 division = (float) num1 / num2;


printf("\naddition = %d", addition);
printf("\nsubtraction = %d", subtraction);
printf("\nmultiplication = %d", multiplication);
printf("\ndivision = %f", division);



}