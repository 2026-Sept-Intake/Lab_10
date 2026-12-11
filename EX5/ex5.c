#include <stdio.h>

int sumDigits(int n) {
    if (n == 0) {              /* Base case */
        return 0;
    }
    return (n % 10) + sumDigits(n / 10);    /* Recursive case */
}

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;            
    }

    printf("Sum of digits: %d\n", sumDigits(num));

    return 0;
}
