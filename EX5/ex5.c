#include <stdio.h>

int sumDigits(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return n % 10 + sumDigits(n / 10);
}

int main()
{
    int number, sum;

    printf("Enter a number: ");
    scanf("%d", &number);

    sum = sumDigits(number);

    printf("Sum of digits: %d\n", sum);

    return 0;
}
