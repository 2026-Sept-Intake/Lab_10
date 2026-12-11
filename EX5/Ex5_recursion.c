#include <stdio.h>

int sumDigits(int n);

int main(void)
{
    int num;

    // Read an integer from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Handle negative numbers by converting to positive
    if (num < 0)
    {
        num = -num;
    }

    // Call the recursive function and display the result
    int result = sumDigits(num);
    printf("Sum of digits: %d\n", result);

    return 0;
}

// Recursive function to calculate the sum of digits of an integer
int sumDigits(int n)
{
    // Base case: when no digits are left, stop recursion and return 0
    if (n == 0)
    {
        return 0;
    }

    // Recursive case: add the last digit to the sum of the remaining digits
    return (n % 10) + sumDigits(n / 10);
}
