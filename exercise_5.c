#include<stdio.h>

void main()
{

    int sub1, sub2, sub3, sub4, sub5 , total;
float percentage;


 printf("enter subject 1: ");
 scanf("%d", &sub1);


 printf("enter subject 2: ");
 scanf("%d", &sub2);


 printf("enter subject 3: ");
 scanf("%d", &sub3);


 printf("enter subject 4: ");
 scanf("%d", &sub4);


 printf("enter subject 5: ");
 scanf("%d", &sub5);


 total = sub1 + sub2 + sub3 + sub4 + sub5;

printf("Total = %d", total);



percentage = (total / 500.0) * 100;
printf("\nPercentage = %.2f", percentage);


if(percentage > 90)
{
    printf("Grade = Excellent");
}


    else if(percentage > 80)
{
    printf("Grade = a+");
}

    else if(percentage > 70)
{
    printf("Grade = a");
}
    else if(percentage > 60)
{
    printf("Grade = b");
}

    else if(percentage > 50)
{
    printf("Grade = b+");
}


    else if(percentage > 40)
{
    printf("Grade = c");
}

else
{
     printf("Grade = Poor");
}





}













