#include <stdio.h>

// Recursively computes the sum of the digits of an integer
int sum_of_digits(int n) {
    // Convert negative numbers to positive so % 10 and / 10 behave predictably
    if (n < 0) {
        n = -n;
    }

    // Base case: stop recursion once no digits remain
    if (n == 0) {
        return 0;
    }

    // Recursive step: add the last digit and recurse on the remaining digits
    return (n % 10) + sum_of_digits(n / 10);
}

int main(void) {
    int num;  // Variable for store the integer entered by the user

    // Prompt for input and validate that a valid integer was read 
    printf("Enter the Decimal Number: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid Input. Please Enter Again.\n");
        return 1;
    }

    // Compute and print the sum of digits
    printf("\nSum of Digits: %d\n", sum_of_digits(num));
    return 0;
}
