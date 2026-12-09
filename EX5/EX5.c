#include <stdio.h>

// Function prototype
int sum_of_digits(int num);

int main(void) {
        int num;  // number entered by the user

        printf("Enter an integer: ");
        scanf("%d", &num);

        if (num < 0) {
                num = -num;  // make negative numbers positive
        }

        printf("Sum of digits: %d\n", sum_of_digits(num));

        return 0;
}

// Recursively adds the digits of a number
int sum_of_digits(int num) {
        if (num == 0) {  // base case: no digits left
                return 0;
        }
        // last digit + sum of the remaining digits
        return (num % 10) + sum_of_digits(num / 10);
}
