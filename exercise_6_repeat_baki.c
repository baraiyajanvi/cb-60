#include <stdio.h>

void main()

{
   int a = 10, b = 30, c = 40, d = 50, result;

   
   scanf("%d %d %d %d", &a, &b, &c, &d);

   result = a < b && b > c;
   printf("%d = %d < %d && %d > %d", a,b,c,d,result);





}