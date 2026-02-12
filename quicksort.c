#include <stdio.h>

// Function to swap two elements
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function to place the pivot in the correct position
int partition(int arr[], int low, int high){
    int pivot = arr[low]; // Choosing the first element as pivot
    int i = low + 1;
    int j = high;

    while(i <= j){
        while(i <= high && arr[i] <= pivot){
            i++;
        }
        while(j >= low && arr[j] > pivot){
            j--;
        }
        if(i < j){
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[low], &arr[j]); // Place pivot in the right position
    return j;
}

// Quick Sort function
void quickSort(int arr[], int low, int high){
    if(low < high){
        int pi = partition(arr, low, high);

        // Recursively sort elements before and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main(){
    int n,i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter the elements: ");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("Unsorted array:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    quickSort(arr, 0, n - 1);
    
    printf("\nSorted array:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    
    return 0;
}
