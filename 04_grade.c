/*
Problem 3: Grade Category
Statement:
Write a program that takes marks as input and prints:
- "Excellent" if marks ≥ 90
- "Good" if marks ≥ 75
- "Average" if marks ≥ 50
- "Poor" otherwise
*/
#include <stdio.h>

int main()
{
    int marks;
    printf("enter your marks\n");
    scanf("%d", &marks);

    if (marks >= 0 && marks <= 100){

    (marks >= 75) ? (marks >= 90) ? printf("Excellent\n") : printf("Good\n") : 
    (marks >= 50) ? printf("Average\n"): printf("Poor\n");

    }
    else
    printf("Invalid marks");
    return 0;
}
