#include <stdio.h>
#include <time.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void clockfunction()
{
     float a;
    clock_t time_req;

    // Without using pow function
    time_req = clock();
    for (int i = 0; i < 200000; i++) {
        a = log(i * i * i * i);
    }
    time_req = clock() - time_req;
    printf("Processor time taken for multiplication: %f "
           "seconds\n",
           (float)time_req / CLOCKS_PER_SEC);

    // Using pow function
    time_req = clock();
    for (int i = 0; i < 200000; i++) {
        a = log(pow(i, 4));
    }
    time_req = clock() - time_req;
    printf("Processor time taken in pow function: %f "
           "seconds\n",
           (float)time_req / CLOCKS_PER_SEC);

}

int partition(int arr[], int low, int high) {
    int p = arr[high]; // pivot element
    int i = low - 1;   // index of smaller element
    for (int j = low; j < high; j++) {
        if (arr[j] < p) { // If current element is smaller than pivot
            i++;
            swap(&arr[i], &arr[j]); // Swap
        }
    }
    swap(&arr[i + 1], &arr[high]); // Swap the pivot element with the element at i+1
    return i + 1; // return partition index
}

void quickSort(int arr[], int l, int h) {
    if (l < h) {
        int p = partition(arr, l, h); // Partition the array and get partiotn index
        quickSort(arr, l, p - 1); // Recursively sort the left part
        quickSort(arr, p + 1, h); // Recursively sort the right part
    }
}

int main() {
    int arr[] = {70, 20, 30, 50, 60, 10, 40};
    int n = sizeof(arr) / sizeof(arr[0]);





            quickSort(arr, 0, n - 1);

            printf("\n");
            for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        }







    // Print the sorted array


    return 0;
}
