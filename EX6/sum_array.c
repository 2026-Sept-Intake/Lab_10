#include <stdio.h>

int sumArray(int arr[], int index, int size)
{
	printf("Entering sumArray with index = %d, size = %d\n", index, size);

	if (index == size)
	{
		return 0;
	}

	int sum = arr[index] + sumArray(arr, index + 1, size);
	printf("sumArray(index = %d, size = %d) returning: sum = %d\n", index, size, sum);
	return sum;
}

int main(void)
{
	int size;

	printf("Enter number of elements: ");
	if (scanf("%d", &size) != 1 || size < 0)
	{
		return 1;
	}

	int arr[size];
	for (int i = 0; i < size; i++)
	{
		printf("Enter element %d: ", i + 1);
		if (scanf("%d", &arr[i]) != 1)
		{
			return 1;
		}
	}

	int total = sumArray(arr, 0, size);
	printf("Sum of array elements: %d\n", total);

	return 0;

}
