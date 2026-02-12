#include<stdio.h>

// Merging two sorted halves of the array
void merging(int arr[], int l, int h, int mid){
    int i, j, k;
    int brr[h + 1]; // Temporary array for merging
    
    i = k = l;
    j = mid + 1; 

    // Merge elements in sorted order
    while(i <= mid && j <= h){
        if(arr[i] < arr[j]){
            brr[k++] = arr[i++];
        }
        else{
            brr[k++] = arr[j++];
        }
    }

    // Copy remaining elements from the first half, if any
    while(i <= mid){
        brr[k++] = arr[i++];
    }

    // Copy remaining elements from the second half, if any
    while(j <= h){
        brr[k++] = arr[j++];
    }

    // Copy merged elements back into the original array
    for(i = l; i <= h; i++){
        arr[i] = brr[i];
    }
}

void mergeSort(int arr[], int l, int h){
    if(l < h){
        int mid = (l + h) / 2;

        // Recursively sort the first half
        mergeSort(arr, l, mid);

        // Recursively sort the second half
        mergeSort(arr, mid + 1, h);

        // Merge the two sorted halves
        merging(arr, l, h, mid);
    }
}

int main(){
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    
    printf("Enter the elements of the array:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    printf("Unsorted array:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    mergeSort(arr, 0, n - 1);

    printf("\nSorted array:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}
