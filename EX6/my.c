#include <stdio.h>

int sumArray(int arr[], int index, int size){
    printf("Entering sumArray with index = %d, size = %d\n", index, size);
    if(index == size) return 0; // base case
    int sum = arr[index] + sumArray(arr, index+1, size);
    printf("sumArray(index = %d, size = %d) returning: sum = %d\n", index, size, sum);
    return sum;
}

int main(void){
    int arr[100], n;
    printf("Enter size: "); scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for(int i=0;i<n;i++) scanf("%d", &arr[i]);
    printf("Sum of array elements: %d\n", sumArray(arr, 0, n));

    return 0;
}
