/*
1. Absolute Value of a Number
Problem: Write a program to find the absolute value of a number using the ternary operator.
If the number is negative, print its positive equivalent; otherwise, print the number itself.
*/

#include <stdio.h>

int main()
{
    int number;
    printf("enter a number:\n");
    scanf("%d", &number);

    (number < 0) ? printf("%d", number * (-1)) : printf("%d", number);

    return 0;
}