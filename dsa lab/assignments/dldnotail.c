#include <stdio.h>
#include <stdlib.h>
struct node
{
    int val;
    struct node *prev;
    struct node *next;
};
struct node *head;
void insertfirst(int data)
{
    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->val=data;
    if(head==NULL)
    {
        head=newitem;
        head->prev=NULL;
        head->next=NULL;
        // tail=head;

    }
    else
    {
        newitem->prev=NULL;
        newitem->next=head;
        head->prev=newitem;
        head=newitem;
    }
}
void insertlast(int data)
{
    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->val=data;
    newitem->next=NULL;
    if(head==NULL)
    {

        head=newitem;
        head->prev=NULL;
        head->next=NULL;
        //tail=head;
    }
    else
    {
        struct node *last=head;
        while(last->next!=NULL)
        {
            last=last->next;
        }

        last->next=newitem;
        newitem->prev=last;
    }
}
void insertafter(int data,int x)
{
    struct node *temp,*newitem,*temp1;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->val=data;
    temp=head;
    while(temp!=NULL&&temp->val!=x)
    {
        temp=temp->next;
    }
    if(temp==NULL)
    {
        printf("not found");
        return;
    }
    else
    {
        temp1=temp->next;
        newitem->prev=temp;
        newitem->next=temp1;
        if(temp1!=NULL)
        {
            temp1->prev=newitem;
        }


        temp->next=newitem;
    }

}
void f_print()
{
    struct node *t = head;
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    while (t != NULL)
    {
        printf("%d -> ", t->val);
        t = t->next;
    }
    printf("End\n\n");
}

struct node* search(int key)
{
    struct node* n = head;
    while (n != NULL && n->val != key)
    {
        n = n->next;
    }
    return n;
}
void deletenode(int key)
{
    //struct node *old = search(key);
    struct node *n=head;
    while(n!=NULL)
    {
        if(n->val==key)
        {
            struct node *t=n;


            //if (old == NULL) {
            //printf("not found\n");
            //return;
            //}
            if (head == t)
            {
                head = t->next;
            }
            if (t->next != NULL)
            {
                t->next->prev = t->prev;
            }
            if (t->prev != NULL)
            {
                t->prev->next = t->next;
            }

            free(t);
        }
        n=n->next;
    }
    //return;
}
void insertbefore(int data,int key)
{
    struct node *n = search(key);
    if (n == NULL)
    {
        printf("not found\n");
        return;
    }
    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->val=data;
    if(n==head)
    {

        newitem->prev=NULL;
        newitem->next=head;
        head->prev=newitem;
        head=newitem;
        return;
    }
    newitem->prev=n->prev;
    newitem->next=n;
    newitem->prev->next=newitem;
    newitem->next->prev=newitem;
}

void middle()
{
    struct node *slow = head, *fast = head;
   if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    if(head->next==NULL)
    {
        printf("only one elmet");
        return;
    }


    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    if (slow == head->next)
    {
        // Move the second node to the front
        struct node *newitem = (struct node*)malloc(sizeof(struct node));
        newitem->val = slow->val;
        newitem->prev = NULL;
        newitem->next = head;
        head->prev = newitem;
        head = newitem;

        // Remove the second node (since it's now at the front)
        head->next->next = NULL;  // The new head's next node (old head) should be the last node
        free(slow);

        return;
    }

    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->val=slow->val;
     newitem->prev=NULL;
        newitem->next=head;
        head->prev=newitem;
        head=newitem;
         //if (slow->prev != NULL)
        slow->prev->next=slow->next;
        //if (slow->next != NULL)
        slow->next->prev=slow->prev;
        free(slow);



   // printf("Middle element = %d\n", slow->val);
}
void dlelttwo()
{
    struct node *slow = head, *fast = head;
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }


    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    struct node *n=slow;
    n->prev->prev->next=n->next;
    if(n->next!=NULL)
    {
        n->next->prev=n->prev->prev;
    }
    free(n->prev);
    free(n);
}


int main()
{
    head = NULL;


    int choice, data, x;

    while (1)
    {
        printf("\n1.Insert First \n2.Insert Last\n3.F Print\n4.B Print\n5.Insert After\n6.Search\n7.Delete\n8.Find Middle Element\n9.insertbefore\n0.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        if (choice == 1)
        {
            printf("\nEnter val to insert: ");
            scanf("%d", &data);
            insertfirst(data);

        }
        else if (choice == 2)
        {
            printf("\nEnter val to insert: ");
            scanf("%d", &data);
            insertlast(data);

        }
        else if (choice == 3)
        {
            f_print();
        }

        else if (choice == 4)
        {
            // b_print();
        }
        else if (choice == 5)
        {
            printf("\nEnter val to insert: ");
            scanf("%d", &data);
            printf("Enter search val to insert after: ");
            scanf("%d", &x);
            insertafter(data,x);

        }
        else if (choice == 6)
        {
            int key;
            printf("\nEnter key to find: ");
            scanf("%d", &key);
            struct node *foundnode = search(key);
            if (foundnode == NULL)
            {
                printf("not found\n");
            }
            else
            {
                printf("found\n");
            }

        }
        else if (choice == 7)
        {
            int key;
            printf("\nEnter value to delete: ");
            scanf("%d", &key);
            deletenode(key);

        }
        else if (choice == 8)
        {
            // Correct function call
            middle();
        }
        else if(choice==9)
        {
            printf("\nEnter val to insert: ");
            scanf("%d", &data);
            printf("Enter search val to insert before: ");
            scanf("%d", &x);
            insertbefore(data,x);
        }
        else if(choice==10)
        {
            dlelttwo();

        }
        else if (choice == 0)
        {
            return 0;
        }
        else
        {
            printf("\nWrong choice. Enter again.\n");
        }
    }

    return 0;
}


