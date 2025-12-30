// question same as 01 but with a better solution

#include <stdio.h>

int main()
{
    int number;
    printf("enter a number:\n");
    scanf("%d", &number);

    number = (number < 0) ? -number : number;
    printf("%d", number);

    return 0;
}