#include <stdio.h>
#define MAX_SIZE 100

int sumArray(const int array[], int index, int size)
{
    int sum;

    printf("Entering sumArray with index = %d, size = %d\n", index, size);
    if (index >= size) {
        return 0;
    }

    sum = array[index] + sumArray(array, index + 1, size);
    printf("sumArray(index = %d, size = %d) returning: sum = %d\n",
           index, size, sum);
    return sum;
}

int main(void)
{
    int values[MAX_SIZE];
    int size;

    printf("Array size (1-%d): ", MAX_SIZE);
    if (scanf("%d", &size) != 1 || size < 1 || size > MAX_SIZE) {
        fprintf(stderr, "Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &values[i]) != 1) {
            fprintf(stderr, "Invalid array element at index %d.\n", i);
            return 1;
        }
    }

    printf("Sum of array elements: %d\n", sumArray(values, 0, size));
    return 0;
}
