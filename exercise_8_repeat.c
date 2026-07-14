#include<stdio.h>
void main()
{

    unsigned int monthly_income,annual_income;
    float tax,net_income;

    printf("enter your monthly_income");
     scanf("%u", &monthly_income);


     
    annual_income = monthly_income * 12;
  

    tax = (annual_income*10)/100;
        
    net_income = annual_income - tax;
       
        printf("monthly_income = %u, annual_income = %u, tax = %f, net_income = %f",monthly_income,annual_income,tax,net_income);



    











}