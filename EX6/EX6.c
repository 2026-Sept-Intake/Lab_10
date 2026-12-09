#include <stdio.h>

#define MAX 100  // maximum number of elements

// Function prototype
int sumArray(int arr[], int index, int size);

int main(void) {
        int arr[MAX];  // array to add
        int size;      // number of elements

        printf("Enter the number of elements: ");
        scanf("%d", &size);
        if (size < 1 || size > MAX) {  // check valid range
                printf("Invalid size\n");
                return 1;
        }

        // Read the elements
        printf("Enter %d elements: ", size);
        for (int i = 0; i < size; i++) {
                scanf("%d", &arr[i]);
        }

        int total = sumArray(arr, 0, size);  // start from index 0
        printf("Sum of array elements: %d\n", total);

        return 0;
}

// Recursively adds array elements from index to the end
int sumArray(int arr[], int index, int size) {
        printf("Entering sumArray with index = %d, size = %d\n", index, size);  // entering phase

        if (index == size) {  // base case: past the last element
                return 0;
        }

        // current element + sum of the remaining elements
        int sum = arr[index] + sumArray(arr, index + 1, size);

        printf("sumArray(index = %d, size = %d) returning: sum = %d\n", index, size, sum);  // returning phase
        return sum;
}
