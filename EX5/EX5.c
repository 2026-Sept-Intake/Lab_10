#include <stdio.h>

int sumDigits(int n)
{
    if (n > -10 && n < 10)
        return n < 0 ? -n : n;

    return sumDigits(n % 10) + sumDigits(n / 10);
}

int main(void)
{
    int number;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1)
        return 1;

    printf("Sum of digits: %d\n", sumDigits(number));
    return 0;
}
