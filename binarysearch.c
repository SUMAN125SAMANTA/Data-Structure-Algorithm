#include <stdio.h>

// Function to perform binary search
int binarySearch(int arr[], int n, int data) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == data) {
            return mid;  // Element found, return index
        } else if (arr[mid] > data) {
            right = mid - 1;  // Search in the left half
        } else {
            left = mid + 1;  // Search in the right half
        }
    }
    return -1;  // Element not found
}

int main() {
    int n, data, i, arr[66];

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    
    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &data);

    // Display the array (optional)
    printf("Array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Perform binary search
    int result = binarySearch(arr, n, data);
    if (result != -1) {
        printf("Element found at index %d\n", result);
    } else {
        printf("Element not found\n");
    }

    return 0;
}
