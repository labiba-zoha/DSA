#include <stdio.h>
#include <string.h>

#define MAX 100 // Maximum size of the stack

// Stack implementation using an array
char stack[MAX];
int top = -1;

// Function to push an element to the stack
void push(char c) {
    if (top == MAX - 1) {
        printf("Stack overflow\n");
        return;
    }
    stack[++top] = c;
}

// Function to pop an element from the stack
char pop() {
   char y='0';
    if (top == -1) {
        printf("Stack underflow\n");
        return -1;
    }
    else{
            y=stack[top];
    top--;
    return y;

     //stack[top--];
}
}

// Function to reverse a string using stack
void reverseString(char str[]) {
    int n = strlen(str);

    // Push all characters of the string to the stack
    for (int i = 0; i < n; i++) {
        push(str[i]);
    }

    // Pop all characters from the stack and store them back in the string
    for (int i = 0; i < n; i++) {
        str[i] = pop();
    }
}

int main() {
    char str[MAX];

    printf("Enter a string: ");
    gets(str);

    //reverseString(str);

    printf("Reversed string: %s\n", str);

    return 0;
}

