#include <stdio.h>

int sumArray(int arr[], int index, int size)
{
    printf("Entering sumArray with index = %d, size = %d\n",
           index, size);

    if (index == size)
    {
        return 0;
    }

    int sum = arr[index] +
              sumArray(arr, index + 1, size);

    printf("sumArray(index = %d, size = %d) returning: sum = %d\n",
           index, size, sum);

    return sum;
}

int main()
{
    int n, total;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &arr[i]);
    }

    total = sumArray(arr, 0, n);

    printf("Sum of array elements: %d\n", total);

    return 0;
}
