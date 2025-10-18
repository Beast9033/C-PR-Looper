#include <stdio.h>

int main()
{
    int num, first, last, sum;

    printf("Enter Number: ");
    scanf("%d", &num);

    last = num % 10;

    while (num >= 10)
    {
        num = num / 10;
    }
    first = num;
    sum = first + last;

    printf("The Sum of first and last digit is: %d", sum);

    return 0;
}
