#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node* next;
};

struct Node* top = NULL;

void push(int data) {
    struct Node* temp;
    temp = (struct Node*)malloc(sizeof(struct Node));
    // Check if memory (heap) is full.
    if (!temp) {
        printf("\nHeap Overflow");
        exit(1);
    }
    temp->value = data;
    temp->next = top;
    top = temp;
}

int pop() {
    struct Node* temp;
    int y = 0;
    if (top == NULL) {
        printf("Stack Underflow\n");
        //return -1; // Return a sentinel value indicating underflow
    } else {
        y = top->value;
        temp = top;
        top = top->next;
        free(temp);
    }
    return y;
}

void display() {
    struct Node* current = top;
    if (current == NULL) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements: ");
        while (current != NULL) {
            printf("%d ", current->value);
            current = current->next;
        }
        printf("\n");
    }
}

int main() {
    int choice, value;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                value = pop();
                if (value != -1) {
                    printf("Popped value: %d\n", value);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice, please try again\n");
        }
    }

    return 0;
}
