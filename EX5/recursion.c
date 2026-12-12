#include <stdio.h>

int digitsum(int number);
int main(void)
{
	int num;
	printf("Enter number: ");
	scanf("%d", &num);
	
	int result = digitsum(num);
	printf("Sum of digits: %d", result);
	return 0;
}

int digitsum(int number)
{	
	if(number == 0)
		return number;
	else
		return number%10 + digitsum(number/10);
}

