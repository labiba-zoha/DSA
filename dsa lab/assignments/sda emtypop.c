#include <stdio.h>

#define MAX_SIZE 100 // Define the maximum size of the stack

int stack[MAX_SIZE];
int top = -1;

// Function to push an element onto the stack
void push(int val) {
    if (top < MAX_SIZE - 1) {
        stack[++top] = val;
    }
}

// Function to pop an element from the stack
int pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return 0; // Return 0 if the stack is empty
}

// Function to remove and print all elements from the stack
void emptystack()
{
    int x=pop();
    while(x!=0)
    {
        printf("%d ",x);
        x=pop();
    }
}
int main() {
    // Example usage
    push(10);
    push(20);
    push(30);

    emptyStack(); // This will print 30, 20, 10

    return 0;
}

