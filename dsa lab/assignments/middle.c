#include <stdio.h>
#include <stdlib.h>

// Definition of a node in the linked list
struct node {
    int data;
    struct node *next;
};

// Function to create a new node
struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a node at the beginning of the list
void insertAtBeginning(struct node** head_ref, int new_data) {
    struct node* new_node = createNode(new_data);
    new_node->next = (*head_ref);
    (*head_ref) = new_node;
}

// Function to search for a key in the linked list
struct node* search(int key, struct node* head) {
    struct node *n = head;
    while (n != NULL && n->data != key) {
        n = n->next;
    }
    return n;
}

// Function to find the middle element of the linked list
struct node* findMiddle(struct node* head) {
    struct node *slow_ptr = head;
    struct node *fast_ptr = head;

    if (head != NULL) {
        while (fast_ptr != NULL && fast_ptr->next != NULL) {

            slow_ptr = slow_ptr->next;
            fast_ptr = fast_ptr->next->next;
        }
    }
    return slow_ptr;
}

// Function to print the linked list
void printList(struct node *node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}

// Main function to test the above functions
int main() {
    struct node* head = NULL;

    // Insert some nodes
    insertAtBeginning(&head, 10);
    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 30);
    insertAtBeginning(&head, 40);
    insertAtBeginning(&head, 50);
    insertAtBeginning(&head, 100);


    printf("Linked list: ");
    printList(head);

    // Search for a key
    int key = 20;
    struct node* foundNode = search(key, head);
    if (foundNode != NULL) {
        printf("Node with key %d found.\n", key);
    } else {
        printf("Node with key %d not found.\n", key);
    }

    // Find the middle element
    struct node* middle = findMiddle(head);
    if (middle != NULL) {
        printf("The middle element is %d.\n", middle->data);
    } else {
        printf("The linked list is empty.\n");
    }

    return 0;
}

