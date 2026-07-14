#include <stdio.h>
void main()
{
  

    int num1, num2, addition, subtraction, multipliation;
    float division;

    printf("enter num1");
    scanf("%d",&num1);

printf("entre num2");
scanf("%d" ,&num2);


 addition = num1 + num2;

  subtraction = num1 - num2;

  multipliation = num1 * num2;


  division = (float) num1/num2;


    printf("Addition = %d\n", addition);
    printf("Subtraction = %d\n", subtraction);
    printf("Multiplication = %d\n", multipliation);
    printf("Division = %.2f\n", division);


}