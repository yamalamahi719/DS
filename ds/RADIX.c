#include <stdio.h>
// Function to get the maximum number in the array
int getMax(int arr[], int n) {
    int max = arr[0];
    int i;
   
 for ( i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];
    return max;
}
// Counting Sort used in Radix Sort
void countingSort(int arr[], int n, int exp) {
    int output[n]; 
    int count[10] = {0}; 
    int i;
    // Count occurrences of each digit
    for ( i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;
    // Update count[i] to store position of this digit
    for ( i = 1; i < 10; i++)
        count[i] += count[i - 1];
    // Build the output array
    for ( i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }

    // Copy output array to original array
    for ( i = 0; i < n; i++)
        arr[i] = output[i];
}

// Radix Sort function
void radixSort(int arr[], int n) {
    int max = getMax(arr, n);
    int exp;

    // Sort for each digit place (1s, 10s, 100s, ...)
    for (exp = 1; max / exp > 0; exp *= 10)
        countingSort(arr, n, exp);
}

// Function to print the array
void printArray(int arr[], int n) {
	int i;
    for ( i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}



// Main function
int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int i;
    printf("Enter %d elements: ", n);
    for ( i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Given array: ");
    printArray(arr, n);

    radixSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}

