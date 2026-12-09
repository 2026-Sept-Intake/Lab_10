#include<stdio.h>

int sum_digits(int n)
{
    if(n == 0)
    {
        return 0;
    }
    else
    {
        return (n % 10) + sum_digits(n / 10);
    }
}

int main(void)
{
    int number, sum;

    printf("Enter an integer: ");
    scanf("%d", &number);

    sum = sum_digits(number);

    printf("Sum of digits: %d\n", sum);

    return 0;
}
