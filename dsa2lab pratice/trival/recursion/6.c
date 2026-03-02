#include <stdio.h>
#include <ctype.h>  /
int is_consonant(char c) {
    c = tolower(c);
    return ( c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u');
}


int count_consonants(char str[], int index) {

    if (str[index] == '\0') {
        return 0;
    }


    if (is_consonant(str[index])) {
        return 1 + count_consonants(str, index + 1);
    } else {
        return count_consonants(str, index + 1);
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    gets(str);

    int result = count_consonants(str, 0);
    printf("The number of consonants is: %d\n", result);

    return 0;
}
