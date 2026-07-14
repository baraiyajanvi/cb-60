#include <stdio.h>
void main()
{

int red, blue, green;

printf("enter red value");
scanf("%d",&red);


printf("enter blue value");
scanf("%d",&blue);


printf("enter green value");
scanf("%d",& green);

if(red >= 0 && red <= 255 &&
    green >= 0 && green <= 255 &&
    blue >= 0 && blue <= 255)

   {
     printf("valid color");
   }

    else
   {
printf ("not valid color");

   }

    







}