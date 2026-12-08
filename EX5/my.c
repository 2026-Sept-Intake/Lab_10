#include <stdio.h>

int sumDigits(int n){
    if(n < 0) n = -n;
    if(n == 0) return 0;              // base case
    return (n % 10) + sumDigits(n / 10); // recursive case
}

int main(void){
    int n; printf("Enter number: "); scanf("%d", &n);
    printf("Sum of digits: %d\n", sumDigits(n));

    return 0;
}
