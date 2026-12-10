#include <stdio.h>

int sumDigits(int num)
{
    if (num == 0)
    {
        return 0;
    }

    return (num % 10) + sumDigits(num / 10);
}

int main()
{
    int number, result;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        number = -number;
    }

    result = sumDigits(number);

    printf("Sum of digits: %d\n", result);

    return 0;
}
