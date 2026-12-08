#include <stdio.h>

int sumDigits(int num)
{
    if (num == 0)
    {
        return 0;
    }
    else
    {
        return (num % 10) + sumDigits(num / 10);
    }
}

int main()
{
    int num, sum;

    scanf("%d", &num);

    sum = sumDigits(num);

    printf("Sum of digits: %d\n", sum);

    return 0;
}
