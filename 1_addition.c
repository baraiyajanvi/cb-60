#include <stdio.h>

int main()
{
    int age;
    float gender;
    char b;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your gender: ");
    scanf("%f", &gender);

    printf("Enter your b: ");
    scanf(" %c", &b);

    printf("\nAge = %d", age);
    printf("\nGender = %.2f", gender);
    printf("\nB = %c", b);

    return 0;
}