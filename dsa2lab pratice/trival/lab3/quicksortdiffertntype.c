
#include <stdio.h>
#include <time.h>
#include <math.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void clockfunction() {
    float a;
    clock_t time_req;

    // Without using pow function
    time_req = clock();
    for (int i = 1; i < 200000; i++) {  // Start from 1 to avoid log(0)
        a = log(i * i * i * i);
    }
    time_req = clock() - time_req;
    printf("Processor time taken for multiplication: %f "
           "seconds\n", (float)time_req / CLOCKS_PER_SEC);

    // Using pow function
    time_req = clock();
    for (int i = 1; i < 200000; i++) {  // Start from 1 to avoid log(0)
        a = log(pow(i, 4));
    }
    time_req = clock() - time_req;
    printf("Processor time taken in pow function: %f "
           "seconds\n", (float)time_req / CLOCKS_PER_SEC);
}

int partition(int arr[], int low, int high, int pivot_type) {
    int p;
    if (pivot_type == 1) {
        p = arr[low];  // First element as pivot
    } else if (pivot_type == 2) {
        p = arr[high];  // Last element as pivot
    } else {
        int mid = low + (high - low) / 2;  // Middle element as pivot
        swap(&arr[mid], &arr[high]); // Swap middle with the last element
        p = arr[high];
    }

    int i = low - 1;   // Index of smaller element
    for (int j = low; j < high; j++) {
        if (arr[j] < p) { // If current element is smaller than pivot
            i++;
            swap(&arr[i], &arr[j]); // Swap
        }
    }
    swap(&arr[i + 1], &arr[high]); // Swap the pivot element with the element at i+1
    return i + 1; // Return partition index
}

void quickSort(int arr[], int low, int high, int pivot_type) {
    if (low < high) {

        int p = partition(arr, low, high, pivot_type);
    // Partition the array and get pivot index
    float timsestart=clock();
        quickSort(arr, low, p - 1, pivot_type); // Recursively sort the left part
        quickSort(arr, p + 1, high, pivot_type); // Recursively sort the right part
    }
}

int main() {
    int arr[] = {70, 20, 30, 50, 60, 10, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int choice;

    while (1) {
        printf("1. First element as pivot\n");
        printf("2. Last element as pivot\n");
        printf("3. Middle element as pivot\n");

        scanf("%d", &choice);
        if (choice == 1) {
            quickSort(arr, 0, n - 1, 1);  // Use first element as pivot
            float timefinsh=clock();
            printf(" time is %f\n", timefinsh);
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
        }
        else if (choice == 2) {
            quickSort(arr, 0, n - 1, 2);  // Use last element as pivot
            //clockfunction();
            float timefinsh=clock();
            printf(" time is %f\n", timefinsh);
            printf("\n");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
        }
        else if (choice == 3) {
            quickSort(arr, 0, n - 1, 3);  // Use middle element as pivot
            //clockfunction();
            float timefinsh=clock();
            printf(" time is %f\n", timefinsh);
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
        }
        else {
            break;
        }
    }
    return 0;
}
