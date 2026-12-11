#include <stdio.h>

// Recursive function prototype
int sumArray(int arr[], int index, int size);

int main(void)
{
    int size;

    // Get the array size from the user
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size]; // Array declared after reading size

    // Read the array elements from the user
    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Start recursion from index 0 and print the final result
    int total = sumArray(arr, 0, size);
    printf("Sum of array elements: %d\n", total);

    return 0;
}

// Recursive function to calculate and trace the sum of array elements
int sumArray(int arr[], int index, int size)
{
    // Print the entering phase (placed before the base case so index == size is traced)
    printf("Entering sumArray with index = %d, size = %d\n", index, size);

    // Base case: stop when index reaches the end of the array
    if (index == size)
    {
        return 0;
    }

    // Recursive call: add the current element to the sum of the remaining elements
    int sum = arr[index] + sumArray(arr, index + 1, size);

    // Print the returning phase as the recursive calls unwind
    printf("sumArray(index = %d, size = %d) returning: sum = %d\n", index, size, sum);

    return sum;
}
