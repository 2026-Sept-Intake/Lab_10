#include <stdio.h>
int sumDigits(int n);
int main(void)
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Sum of digits: %d\n", sumDigits(num));

    return 0;
}

int sumDigits(int n)
{
    if (n == 0)                         // base case
        return 0;

    return (n % 10) + sumDigits(n / 10); // last digit + rest
}

