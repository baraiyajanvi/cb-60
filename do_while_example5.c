#include<stdio.h>
void main()
{

    int num=121,reverce=0,reminder;


    reminder = num % 10;//1

  reverce = (reverce*10)+reminder;//1
     num = num/10;//10
    reminder = num % 10;//1

if (num==reverce)
{

    printf("%d\n", reverce);
    printf("reverce number : %d\n", reverce);
        printf("%d ae palindrome number che.\n", num);

 else
{
    printf("reverce number : %d\n", reverce);
        printf("%d ae palindrome number nthi.\n", num);
}
}










}