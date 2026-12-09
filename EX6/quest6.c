#include<stdio.h>

int sumArray(int arr[], int index, int size)
{
    int sum;

    printf("Entering sumArray with index = %d, size = %d\n",
           index, size);

    if(index == size)
    {
        return 0;
    }

    sum = arr[index] + sumArray(arr, index + 1, size);

    printf("sumArray(index = %d, size = %d) returning: sum = %d\n",
           index, size, sum);

    return sum;
}

int main(void)
{
    int arr[5];
    int i, total;

    for(i = 0; i < 5; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    total = sumArray(arr, 0, 5);

    printf("Sum of array elements: %d\n", total);

    return 0;
}
