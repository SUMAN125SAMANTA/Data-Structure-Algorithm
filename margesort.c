#include <stdio.h>

void merge(int a[], int lb, int mid, int ub) {
    int i = lb, j = mid + 1, k = lb;
    int b[ub + 1]; // Temporary array to store merged elements

    while(i <= mid && j <= ub) {
        if(a[i] <= a[j]) {
            b[k] = a[i];
            i++;
        } else {
            b[k] = a[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of left half, if any
    while(i <= mid) {
        b[k] = a[i];
        i++;
        k++;
    }

    // Copy remaining elements of right half, if any
    while(j <= ub) {
        b[k] = a[j];
        j++;
        k++;
    }

    // Copy the sorted subarray back into the original array
    for(k = lb; k <= ub; k++) {
        a[k] = b[k];
    }
}

void mergeSort(int a[], int lb, int ub) {
    if(lb < ub) {
        int mid = (lb + ub) / 2;

        // Recursively sort the two halves
        mergeSort(a, lb, mid);
        mergeSort(a, mid + 1, ub);

        // Merge the sorted halves
        merge(a, lb, mid, ub);
    }
}

int main() {
    int a[66];
    
    int n;
	int i;
	printf("enter size");
	scanf("%d",&n);
	printf("enter number");
	for(i=0;i< n;i++)
	{
		scanf("%d",&a[i]);
	}
    printf("Original array: ");
    for( i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // Perform merge sort
    mergeSort(a, 0, n - 1);

    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
