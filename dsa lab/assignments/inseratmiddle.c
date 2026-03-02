#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
    struct node *prev;
};


struct node *head = NULL;
struct node *tail = NULL;
//int count = 0;
void deleteLast();
void insertAtMiddle(int value);
void insertHead(int value);
void displayList();

void deleteLast() {
    if (tail == NULL) {  // List is empty
        printf("The list is empty. Nothing to delete.\n");
        return;
    }

    struct node *toDelete = tail;

    if (head == tail) {  // Only one element in the list
        head = tail = NULL;
    } else {
        tail = tail->prev;
        tail->next = NULL;
    }

    free(toDelete);
    //count--;
    printf("Last element deleted successfully.\n");
}

void insertAtMiddle(int value) {

    struct node *n = head;
    struct node *fast_ptr = head;
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->value = value;
    newNode->next = newNode->prev = NULL;

    if (head != NULL) {
        while (fast_ptr != NULL && fast_ptr->next != NULL) {


            fast_ptr = fast_ptr->next->next;
            if(fast_ptr!=NULL)
            {
                n=n->next;
            }
        }
    }
    if(head==NULL)
    {
        insertHead(value);
        return;
    }
    newNode->next=n->next;
    newNode->prev=n;
    if(n->next!=NULL)
    {
        n->next->prev=newNode;
    }
    n->next=newNode;
    if(newNode->next==NULL)
        {
            tail=newNode;
        }
}
void insertHead(int value) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->value = value;
    newNode->next = head;
    newNode->prev = NULL;

    if (head == NULL) {  // List is empty
        head = tail = newNode;
    } else {
        head->prev = newNode;
        head = newNode;
    }
   // count++;
    printf("Element %d inserted at the head successfully.\n", value);
}


void displayList() {
    if (head == NULL) {
        printf("The list is empty.\n");
        return;
    }

    struct node *current = head;
    printf("List elements: ");
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Insert at Middle\n");
        printf("2. Delete Last\n");
        printf("3. Display List\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertAtMiddle(value);
                break;
            case 2:
                deleteLast();
                break;
            case 3:
                displayList();
                break;
            case 4:
                exit(0);
            case 5:
                 printf("Enter value to insert: ");
                scanf("%d", &value);

                insertHead(value);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
