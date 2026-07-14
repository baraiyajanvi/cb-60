#include <stdio.h>
void main()
{

unsigned int monthly_income,annual_income;

printf("enter your monthly income");
scanf("%u", &monthly_income);

annual_income = monthly_income * 12;

printf("annual_income = %d", annual_income);


}