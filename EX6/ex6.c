#include <stdio.h>
#define MAX_SIZE 100

// Recursively sums array elements 
int sumArray(const int array[], int index, int size) {
    // Trace entering this recursive call
    printf("Entering sumArray with index = %d, size = %d\n", index, size);

    // Base case: past the last valid element 
    if (index >= size) {
        return 0;
    }

    // Recursive step: add current element to the sum of the remaining elements
    int sum = array[index] + sumArray(array, index + 1, size);

    // Trace returning as recursion unwinds
    printf("sumArray(index = %d, size = %d) returning: sum = %d\n", index, size, sum);

    return sum;
}

int main(void) {
    int num;  // Variable for number of elements in the array

    // Prompt for and validate array size
    printf("Enter the Number of Elements: ");
    if (scanf("%d", &num) != 1 || num <= 0 || num > MAX_SIZE) {
        printf("Invalid Array Size. Please Enter Again.\n");
        return 1;
    }

    int array[MAX_SIZE];  // Stores the integer elements entered by the user

    // Read array elements and validate each integer input
    printf("Enter %d Integers: \n", num);
    for (int i = 0; i < num; i++) {
        if (scanf("%d", &array[i]) != 1) {
            printf("Invalid Input. Please Enter Again.\n");
            return 1;
        }
    }

    // Calculate total sum starting from index 0 and print the final result
    int total = sumArray(array, 0, num);
    printf("\nSum of Array Elements: %d\n", total);

    return 0;
}
