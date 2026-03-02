#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *next;
    struct node *prev;
};

struct node *head, *last;

void insert_last(int data) {
    struct node *newitem = (struct node *)malloc(sizeof(struct node));
    newitem->val = data;
    newitem->next = NULL;

    if (head == NULL) {
        head = newitem;
        head->prev = NULL;
        head->next = NULL;
        last = head;
    } else {
        last->next = newitem;
        newitem->prev = last;
        last = newitem;
    }
}

void insertafter(int x, int data) {
    struct node *temp, *newItem, *temp1;
    newItem = (struct node *)malloc(sizeof(struct node));
    newItem->val = data;
    temp = head;

    while (temp != NULL && temp->val != x)
        temp = temp->next;

    if (temp == NULL) {
        printf("\n%d is not present in the list\n", x);
        //free(newItem);
        return;
    }

    temp1 = temp->next;
    newItem->prev = temp;
    newItem->next = temp1;

    if (temp1 != NULL) {
        temp1->prev = newItem;
    } else {
        //l//ast = newItem;
         // Update last if inserting at the end
         insert_last(data);
         return;
    }

    temp->next = newItem;
}

void f_print() {
    struct node *t = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    while (t != NULL) {
        printf("%d -> ", t->val);
        t = t->next;
    }
    printf("End\n\n");
}

void b_print() {
    struct node *t = last;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    while (t != NULL) {
        printf("%d -> ", t->val);
        t = t->prev;
    }
    printf("End\n\n");
}



int main() {
    head = NULL;
    last = NULL;

    int choice, data, x;

    while (1) {
        printf("\n1.Insert First \n2.Insert Last\n3.F Print\n4.B Print\n5.Insert After\n6.Search\n7.Delete\n8.Find Middle Element\n0.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
          if (choice == 2) {
            printf("\nEnter val to insert: ");
            scanf("%d", &data);
            insert_last(data);
        } else if (choice == 3) {
            f_print();
        } else if (choice == 4) {
            b_print();
        } else if (choice == 5) {
            printf("\nEnter val to insert: ");
            scanf("%d", &data);
            printf("Enter search val to insert after: ");
            scanf("%d", &x);
            insertafter(x, data);
         // Correct function call
        } else if (choice == 0) {
            return 0;
        } else {
            printf("\nWrong choice. Enter again.\n");
        }
    }

    return 0;
}
