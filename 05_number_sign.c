// Write a program to check if a number is positive, negative, or zero using nested ternary operators.

#include <stdio.h>

int main()
{
    int number;
    printf("enter your number\n");
    scanf("%d", &number);

    (number > 0) ? printf("positive number\n") : 
    (number == 0) ? printf("Zero") : printf("negative number");
    return 0;
}