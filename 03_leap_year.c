/*
Statement: Write a program to check if a given year is a leap year using the ternary operator.
Condition:
- Leap year if (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)
- Otherwise, not a leap year.
*/

#include <stdio.h>

int main()
{
    int year;
    printf("enter year\n");
    scanf("%d", &year);

    (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0) 
    ? printf("leap year\n") : printf("not a leap year\n");
    return 0;
}