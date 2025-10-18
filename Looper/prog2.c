#include <stdio.h>

int main()
{
    int num, var = 0;

    printf("Enter Any Digits: ");
    scanf("%d", &num);

    while (num != 0)
    {
        var++;
        num /= 10;
    }

    printf("Number of Digits in value are: %d", var);

    return 0;
}