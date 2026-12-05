#include <stdio.h>

unsigned int sumDigits(unsigned int number)
{
    if (number < 10) {
        return number;
    }
    return number % 10 + sumDigits(number / 10);
}

int main(void)
{
    int number;
    unsigned int magnitude;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        fprintf(stderr, "Invalid integer.\n");
        return 1;
    }

    magnitude = number < 0 ? 0u - (unsigned int)number : (unsigned int)number;
    printf("Sum of digits: %u\n", sumDigits(magnitude));
    return 0;
}
