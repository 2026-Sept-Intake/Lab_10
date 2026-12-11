#include <stdio.h>

int sumArray(int array[], int index, int size)
{
    int sum;

    printf("Entering sumArray with index = %d, size = %d\n",
           index, size);

    if (index == size)
    {
        return 0;
    }

    sum = array[index] + sumArray(array, index + 1, size);

    printf("sumArray(index = %d, size = %d) returning: sum = %d\n",
           index, size, sum);

    return sum;
}

int main()
{
    int array[5] = {1, 2, 3, 4, 5};
    int sum;

    sum = sumArray(array, 0, 5);

    printf("Sum of array elements: %d\n", sum);

    return 0;
}
