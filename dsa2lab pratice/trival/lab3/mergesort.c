#include <stdio.h>

void merge(int arr[], int l, int mid, int r) {
    int n1 = mid - l + 1;  // Size of left subarray
    int n2 = r - mid;      // Size of right subarray

    int arr1[n1], arr2[n2];  // Temporary arrays for the left and right halves

    // Copy data to temp arrays arr1[] and arr2[]
    for (int i = 0; i < n1; i++) {
        arr1[i] = arr[l + i];
    }
    for (int j = 0; j < n2; j++) {
        arr2[j] = arr[mid + 1 + j];
    }

    int i = 0, j = 0, k = l;

    // Merge the temp arrays back into the original array
    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            arr[k] = arr1[i];
            i++;
        } else {
            arr[k] = arr2[j];
            j++;
        }
        k++;
    }

    // Copy the remaining elements of arr1[], if any
    while (i < n1) {
        arr[k] = arr1[i];
        i++;
        k++;
    }

    // Copy the remaining elements of arr2[], if any
    while (j < n2) {
        arr[k] = arr2[j];
        j++;
        k++;
    }
}

void mergesort(int arr[], int l, int r) {
    if (l < r) {
        int mid = (l + r) / 2;  // Correctly calculate the mid index

        mergesort(arr, l, mid);  // Sort the left half
        mergesort(arr, mid + 1, r);  // Sort the right half
        merge(arr, l, mid, r);  // Merge the sorted halves
    }
}

int main() {
    int n;  // Number of arrays
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int size;
        scanf("%d", &size);  // Read the size of the array

        int arr[size];
        for (int j = 0; j < size; j++) {
            scanf("%d", &arr[j]);  // Read array elements
        }

        // Sort the array using Merge Sort
        mergesort(arr, 0, size - 1);

        // Print the sorted array
        printf("\n");
        for (int j = 0; j < size; j++) {
            printf("%d ", arr[j]);
            //if (j < size - 1) {//
                //printf(", ");
            //}
        }
        printf("\n");
    }

    return 0;
}
