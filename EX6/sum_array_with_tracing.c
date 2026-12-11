#include <stdio.h>

int sumArray(int arr[], int index, int size);

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    int result;
    result = sumArray(arr, 0, size);
    printf("Sum of array elements: %d\n", result);
    return 0;
}
int sumArray(int arr[], int index, int size) 
{
    printf("Entering sumArray with index = %d, size = %d\n",index, size); //entering index
    if (index == size)
        return 0;
    int sum = arr[index]+sumArray(arr, index + 1, size); //calling the function inside the same function
    printf("sumArray(index = %d, size = %d) returning: sum = %d\n",index,size,sum); //returning index
    return sum;
}
