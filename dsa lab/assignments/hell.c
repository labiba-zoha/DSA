#include <stdio.h>
#include <stdlib.h>

// Definition of the doubly linked list node
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Function to append a node to the doubly linked list
void append(struct Node** head_ref, int data) {
    struct Node* newNode = createNode(data);
    struct Node* last = *head_ref;

    if (*head_ref == NULL) {
        *head_ref = newNode;
        return;
    }

    while (last->next != NULL) {
        last = last->next;
    }

    last->next = newNode;
    newNode->prev = last;
}

// Function to display the doubly linked list
void displayList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Function to find the middle of the list and move it to the front
void moveMiddleToFront(struct Node** head_ref) {
    if (*head_ref == NULL || (*head_ref)->next == NULL)
        return;

    struct Node *slow = *head_ref, *fast = *head_ref;

    // Use two-pointer technique to find the middle element
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // 'slow' now points to the middle element

    // Detach the middle node
    if (slow->prev != NULL)
        slow->prev->next = slow->next;
    if (slow->next != NULL)
        slow->next->prev = slow->prev;

    // Move the middle node to the front
    slow->next = *head_ref;
    slow->prev = NULL;
    (*head_ref)->prev = slow;
    *head_ref = slow;
}

int main() {
    struct Node* head = NULL;

    // Create a doubly linked list: 1 -> 2 -> 3 -> 4 -> 5
    append(&head, 1);
    append(&head, 2);
    append(&head, 3);
    append(&head, 4);
    append(&head, 5);

    printf("Original list: ");
    displayList(head);

    // Move the middle element to the front
    moveMiddleToFront(&head);

    printf("List after moving middle element to the front: ");
    displayList(head);

    return 0;
}
