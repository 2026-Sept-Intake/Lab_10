
#include <stdio.h>

int sumDigits(int num)
{
    if(num == 0)
    {
        return 0;
    }

    return (num % 10) + sumDigits(num / 10);
}

int main()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if(num < 0)
    {
        num = -num;
    }

    printf("Sum of digits: %d\n", sumDigits(num));

    return 0;
}

