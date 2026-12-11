#include <stdio.h>

int sumArray(int array[], int index, int size) {
    printf("Entering: index = %d, size = %d\n", index, size);

    if (index == size) {
        printf("Returning: 0\n");
        return 0;
    }

    int sum = array[index] + sumArray(array, index + 1, size);

    printf("Returning: %d\n", sum);

    return sum;
}

int main() {
    int array[5] = {1, 2, 3, 4, 5};

    int total = sumArray(array, 0, 5);

    printf("Total sum: %d\n", total);

    return 0;
}
