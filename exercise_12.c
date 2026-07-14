#include <stdio.h>
void main()
{

    int month;

    printf("enter month number");
    scanf("%d", &month);

    switch (month >= 1 && month <= 12)
    {
    case 1:

        if (month == 12 || month == 1 || month == 2)
       {
         printf("winter");
        
       }

            else if (month >= 3 && month <= 5);
            {

           printf("summer");

            }
            else if (month >= 6 && month <= 9)
            {
                printf("Monsoon");
            } 

   
        break;
    }
}
