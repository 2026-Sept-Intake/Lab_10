#include <stdio.h>
#define MAX 50

int sumArray(int arr[], int index, int size) {
    int sum;

    printf("Entering sumArray with index = %d, size = %d\n", index, size);

    if (index == size) {      
        return 0;
    }

    sum = arr[index] + sumArray(arr, index + 1, size);

    printf("sumArray(index = %d, size = %d) returning: sum = %d\n", index, size, sum);

    return sum;
}

int main() {
    int arr[MAX];
    int size, i, total;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    if (size < 1 || size > MAX) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d elements: ", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\n");
    total = sumArray(arr, 0, size);

    printf("Sum of array elements: %d\n", total);

    return 0;
}
