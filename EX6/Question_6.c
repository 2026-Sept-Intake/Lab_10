#include <stdio.h>

#define SIZE 5

int sumArray(int arr[], int index, int size) {
    printf("Entering sumArray with index = %d, size = %d\n", index, size);

    if (index == size) {
        return 0;
    }

    int sum = arr[index] + sumArray(arr, index + 1, size);
    printf("sumArray(index = %d, size = %d) returning: sum = %d\n", index, size, sum);

    return sum;
}

int main() {
    int arr[SIZE];

    printf("Enter %d integers:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    int total = sumArray(arr, 0, SIZE);
    printf("Sum of array elements: %d\n", total);

    return 0;
}
