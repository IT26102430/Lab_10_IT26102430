#include <stdio.h>

int sumArray(int arr[], int index, int size) {

    int sum;

    printf("Entering sumArray with index = %d, size = %d\n",
           index, size);

    
    if (index == size) {
        return 0;
    }

    
    sum = arr[index] + sumArray(arr, index + 1, size);

   
    printf("sumArray(index = %d, size = %d) returning: sum = %d\n",
           index, size, sum);

    return sum;
}

int main() {

    int arr[10];
    int n, i, total;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {

        printf("Please enter between 1 and 10 elements.\n");
        return 0;

    }

    
    for (i = 0; i < n; i++) {

        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);

    }

    
    total = sumArray(arr, 0, n);

    printf("Sum of array elements: %d\n", total);

    return 0;
}
