#include <stdio.h>

int sumDigits(long long n);

int main() 
{
    long long num;
    int result;
    printf("Enter an integer: ");
    scanf("%lld", &num);
    result = sumDigits(num);
    printf("Sum of digits: %d\n", result);
    return 0;
}

int sumDigits(long long n) 
{
    if (n < 0) 
        n = -n;
    if (n == 0) 
        return 0;
    return (n % 10) + sumDigits(n / 10); //calling the same function inside the function (it automatically sends the digits in the reverse order as well
}

