#include <stdio.h>
void main()
{


    int i=100,gap=1;

    for ( i = 100; i >=9; gap=gap+1)
    {
       
      printf("%d\n",i);
      i = i-gap;

      gap=gap+1;


    }
    


}