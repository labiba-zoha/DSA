#include <stdio.h>
#include <string.h>
int size=5;

//#define MAX 100 // Maximum size of the stack

// Stack implementation using an array
char stack[5];
int top = -1;

// Function to push an element to the stack
void push(char c) {
    if (top == size - 1) {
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

    }
    else{
            y=stack[top];
    top--;


     //stack[top--];
}
 return y;
}
int main()
{
    push('a');
    push('b');
    pop();
    pop();
    pop();
    for(int i=0;i<=top;i++)
    {
        printf("%c ",stack[i]);
    }
}
