#include <stdio.h>

// Function to perform linear search for all occurrences of x in the array
void search(int array[], int n, int x) {
    int a[n]; // Array to store the indices of occurrences
    int count = 0; // Count of occurrences

    // Going through array sequentially
    for (int i = 0; i < n; i++) {
        if (array[i] == x) {
            a[count] = i; // Store index in the result array
            count++; // Increment the count
        }
    }

    // Print results
    if (count == 0) {
        printf("Not found\n");
    } else {
        printf("Found at indices: ");
        for (int i = 0; i < count; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");
    }
}

int main() {
    int array[] = {2, 4, 0, 1, 9, 1, 0, 2, 4, 1}; // Example array
    int x = 1; // Element to search for
    int n = sizeof(array) / sizeof(array[0]); // Size of the array

    search(array, n, x);

    return 0;
}
