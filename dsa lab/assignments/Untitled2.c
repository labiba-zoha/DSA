
#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

struct node *head = NULL;

void printList() {
    if (head == NULL) { // no list at all
        printf("\nThe linked list is currently empty!");
        return;
    }
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->value);
        temp = temp->next;
    }
    printf("END (for now!)\n");
}

void insertHead(int num) {
    // create a new node
    struct node *newItem;
    newItem = (struct node *)malloc(sizeof(struct node));
    newItem->value = num;
    newItem->next = head;
    head = newItem;
}

void insertTail(int num) {
    if (head == NULL) {
        insertHead(num);
        return;
    }
    // create a new node to be inserted
    struct node *newItem;
    newItem = (struct node *)malloc(sizeof(struct node));
    newItem->value = num;
    newItem->next = NULL;
    // set prev to point to the last node of the list
    struct node *prev = head;
    while (prev->next != NULL)
        prev = prev->next;

    prev->next = newItem;
}

void insertAtPosition(int num, int pos) {
    if (pos == 0) {
        insertHead(num);
        return;
    }
    // create a new node to be inserted
    struct node *newItem;
    newItem = (struct node *)malloc(sizeof(struct node));
    newItem->value = num;
    newItem->next = NULL;
    // set prev to point to the desired node of the list
    struct node *prev = head;
    for (int i = 0; i < pos - 1; i++) {
        if (prev == NULL || prev->next == NULL) {
            printf("\nPosition out of range. Inserting at the end of the list.\n");
            insertTail(num);
            return;
        }
        prev = prev->next;
    }

    newItem->next = prev->next;
    prev->next = newItem;
}

void insertAfterValue(int num, int val) {
    if (head == NULL) {
        printf("\nList is empty. Cannot insert after value.\n");
        return;
    }
    // create a new node to be inserted
    struct node *newItem;
    newItem = (struct node *)malloc(sizeof(struct node));
    newItem->value = num;
    newItem->next = NULL;
    // set prev to point to the desired node of the list
    struct node *prev = head;
    while (prev != NULL && prev->value != val) {
        prev = prev->next;
    }
    if (prev == NULL) {
        printf("\nValue not found. Inserting at the end of the list.\n");
        insertTail(num);
        return;
    }
    newItem->next = prev->next;
    prev->next = newItem;
}

void deleteHead() {
    if (head == NULL) { // list empty
        printf("\nList is empty. Cannot delete head.\n");
        return;
    }
    struct node *cur = head; // save head pointer
    head = head->next;       // advance head
    free(cur);
}

void deleteTail() {
    if (head == NULL) { // list empty
        printf("\nList is empty. Cannot delete tail.\n");
        return;
    }
    if (head->next == NULL) { // only one node in the list
        deleteHead();
        return;
    }
    struct node *cur = head;
    struct node *prev = NULL;
    while (cur->next != NULL) {
        prev = cur;
        cur = cur->next;
    }
   // if (prev != NULL)
        prev->next = NULL;
    free(cur);
}

void deleteFromPosition(int pos) {
    if (head == NULL) { // list empty
        printf("\nList is empty. Cannot delete from position.\n");
        return;
    }
    if (pos == 0) {
        deleteHead();
        return;
    }
    struct node *cur = head;
    struct node *prev = NULL;

    for (int i = 0; i < pos; i++) {
        if (cur == NULL) {
            printf("\nPosition out of range. Cannot delete.\n");
            return;
        }
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL) {
        printf("\nPosition out of range. Cannot delete.\n");
        return;
    }
    if (prev != NULL)
        prev->next = cur->next;
    free(cur);
}

void deleteVal(int x) {

if (head == NULL) //list empty
return;
if(head->value==x){
        deleteHead();
return;

}
struct node *cur = head;
struct node *prev = NULL;
while (cur->value != x){
prev = cur;
cur=cur->next;
}
//if (prev != NULL){
prev->next = cur->next;


free(cur);
}



int main() {
    printf("\t\tImplementation of a Single Linked List\n\t\tCheck the slide for Explanation\n\t\tCSE 2216, Lec Raiyan");
    while (1) {
        int ch, num, pos, val;
        printf("\n\n1.Insert First\n2.Insert Last\n3.Insert Middle (Any other pos)\n4.Insert After a Target Val\n5.Delete Head\n6.Delete Tail\n7. Delete from a Position\n8.Delete a Value\n9.Print\n10. Search\n11. Add a function for practice\n12.Exit\n\nEnter Choice: ");
        scanf("%d", &ch);

        if (ch == 1) {
            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            insertHead(num);
        } else if (ch == 2) {
            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            insertTail(num);
        } else if (ch == 3) {
            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            printf("\nEnter Position to insert: ");
            scanf("%d", &pos);
            insertAtPosition(num, pos);
        } else if (ch == 4) {
            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            printf("\nEnter Value to insert after: ");
            scanf("%d", &val);
            insertAfterValue(num, val);
        } else if (ch == 5) {
            deleteHead();
        } else if (ch == 6) {
            deleteTail();
        } else if (ch == 7) {
            printf("\nEnter Position to Delete from: ");
            scanf("%d", &pos);
            deleteFromPosition(pos);
        } else if (ch == 8) {
            printf("\nEnter Value to delete: ");
            scanf("%d", &val);
            deleteVal(val);
        } else if (ch == 9) {
            printList();
        } else if (ch == 10) {
            // IMPLEMENT LINEAR SEARCH
        } else if (ch == 11) {
            // ADD YOUR OWN FUNCTION - PRACTICE
        } else if (ch == 12) {
            printf("\n\n\t\tProgram Terminated\n\n");
            break;
        } else {
            printf("\n\n\t\tWrong choice. Enter again. ");
        }
    }
    return 0;
}
