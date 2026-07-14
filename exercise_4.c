#include<stdio.h>

void main()
{

    int width1, length1, width2, length2, area1, area2;

    printf("Enter Length and Width of Shape 1");
    scanf("%d %d", &width1, &length1);

     printf("Enter Length and Width of Shape 2");
    scanf("%d %d", &width2, &length2);

    area1 = width1 * length1;

    area2 = width2 * length2;


    if( area1 < area2)

{
        printf("Shape 1 has lesser area.");

}
     if( area1 > area2)

   {
     printf("Shape 2 has lesser area.");
   }

   



}