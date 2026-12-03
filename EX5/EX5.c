#include <stdio.h>

int sumOfDigits(int n)
{
    if (n < 10)
        return n;

    return (n % 10) + sumOfDigits(n / 10);
}

int main(void)
{
    int number;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (number < 0)
        number = -number;

    printf("Sum of digits: %d\n", sumOfDigits(number));

    return 0;
}
