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
    int num;
    int sum;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0)
    {
        num = -num;
    }

    sum = sumDigits(num);

    printf("Sum of digits: %d\n", sum);

    return 0;
}
