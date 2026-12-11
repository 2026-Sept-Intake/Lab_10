#include <stdio.h>

int sum_of_digits(int n);

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    printf("Sum of digits: %d\n", sum_of_digits(n));
    return 0;
}

int sum_of_digits(int n) {
    if (n < 0) {
        n = -n;
    }

    if (n == 0) {
        return 0;
    }

    return (n % 10) + sum_of_digits(n / 10);
}
