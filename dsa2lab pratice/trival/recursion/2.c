#include <stdio.h>

void decimalToBinary(int n) {
    if (n == 0) {
        return;
    }


    decimalToBinary(n / 2);


    printf("%d", n % 2);
}

int main() {
    int n;


    scanf("%d", &n);

    if (n == 0) {
        printf("0\n");  /
    } else {
        decimalToBinary(n);
        printf("\n");
    }

    return 0;
}

