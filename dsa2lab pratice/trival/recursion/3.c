#include <stdio.h>

int product(int arr[], int n) {

    if (n == 0) {
        return 1;
    }


    return arr[0] * product(arr + 1, n - 1);
}

int main() {
    int n;

    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);


    int result = product(arr, n);


    printf("%d\n", result);

    return 0;
}

