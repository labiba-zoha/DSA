#include <stdio.h>
#include <stdlib.h>

// Define the structure of a node
struct Node {
    int data;
    struct Node* next;
};

struct Node* head; // Dummy head node

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
void insert_head(int data) {
    struct Node* newNode = createNode(data);
    newNode->next = head->next; // Link new node to current head's next
    head->next = newNode; // Update head to point to the new node
}

// Function to insert a new node after a node with a specific target value
void insert_after(int target, int data) {
    struct Node* t = head->next;
    // Traverse the list to find the target node
    while(t!=NULL&&t->data!=target)
    {
        t=t->next;
    }
    if(t==NULL)
    {
        printf("elemnt not found");
        return;
    }
struct Node *newitem=createNode(data);
    newitem->next=t->next;
    t->next=newitem;

}

// Function to delete a node with a specific value
void delete_element(int data) {
    struct Node* current = head->next; // Skip the dummy head
    struct Node* prev = head;
    while(current!=NULL&&current->data!=data)
    {
        prev=current;
        current=current->next;
    }
    if(current==NULL)
    {
        printf("not found");
        return;
    }
    prev->next=current->next;
    free(current);
}

// Function to print the list
void printList() {
    struct Node* current = head->next; // Skip the dummy head
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}
int main() {
    // Allocate memory for the dummy head node
    head = (struct Node*)malloc(sizeof(struct Node));
    head->data = -1; // Dummy value
    head->next = NULL;

    int choice, target, data;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Insert after a node\n");
        printf("2. Insert at the head\n");
        printf("3. Delete a node\n");
        printf("4. Print the list\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the target value: ");
                scanf("%d", &target);
                printf("Enter the data to insert: ");
                scanf("%d", &data);
                insert_after(target, data);
                break;
            case 2:
                printf("Enter the data to insert at the head: ");
                scanf("%d", &data);
                insert_head(data);
                break;
            case 3:
                printf("Enter the data to delete: ");
                scanf("%d", &data);
                delete_element(data);
                break;
            case 4:
                printf("Current List: ");
                printList();
                break;
            case 5:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }

    } while (choice != 5);

    // Free the entire list including the dummy head
    struct Node* current = head;
    while (current != NULL) {
        struct Node* temp = current;
        current = current->next;
        free(temp);
    }

    return 0;
}
