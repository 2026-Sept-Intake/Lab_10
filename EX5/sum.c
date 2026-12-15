#include <stdio.h>

int sum_of_digits(int n)
{
	if (n < 0)
	{
		n = -n;
	}
	if (n == 0)
	{
		return 0;
	}
	return (n % 10) + sum_of_digits(n / 10);
}

int main(void)
{
	int num;

	printf("Enter an integer: ");
	if (scanf("%d", &num) != 1)
	{
		return 1;
	}

	printf("Sum of digits: %d\n", sum_of_digits(num));
	return 0;
}
