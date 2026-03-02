#include<stdio.h>
struct node {
int val;
struct node * next;
struct node * prev;
};
struct node * head, *last;

void insert_first(int data)
{
    struct node *newitem;
    newitem = (struct node *) malloc(sizeof(struct node));
    newitem->val=data;
    newitem->prev=NULL;

    if(head==NULL)
    {
         head=newitem;
         head->prev=NULL;
         head->next=NULL;
         last=head;
    }
    else
    {
        newitem->next=head;
        head->prev=newitem;
        head=newitem;
    }
}
void insert_last(int data)
{
    struct node *newitem;
    newitem = (struct node *) malloc(sizeof(struct node));
    newitem->val=data;
    newitem->next=NULL;
    if(head==NULL)
    {
         head=newitem;
         head->prev=NULL;
         head->next=NULL;
         last=head;
    }
    else
    {
        last=head;
        while(last->next!=NULL)
            last=last->next;

        last->next=newitem;
        newitem->prev=last;
        last=newitem;
    }
}

void f_print()
{
    struct node *t=head;
    if(head==NULL)
    {
        printf("List is empty");
        return;
    }
    while(t!=NULL)
    {
        printf("%d ->", t->val);
        t=t->next;
    }
    printf("End\n\n");
}

void b_print()
{
    struct node *t=last;
    if(head==NULL)
    {
        printf("List is empty");
        return;
    }
    while(t!=NULL)
    {
        printf("%d ->", t->val);
        t=t->prev;
    }
    printf("End\n\n");
}


int main()
{
    head=NULL;
    last=NULL;

    int choice, data;

    while(1)
    {

        printf("\n1.Insert First \n2.Insert Last\n3. F Print\n4. B Print\n0.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        if(choice==1)
        {
           printf("\nEnter val to insert: ");
           scanf("%d", &data);
           insert_first(data);
        }
        else if(choice==2)
        {
            printf("\nEnter val to insert: ");
           scanf("%d", &data);
           insert_last(data);
        }
        else if(choice==3)
        {
            f_print();
        }
        else if(choice==4)
        {
            b_print();
        }
        else if(choice==0)
        {
            return 0;
        }
        else
        {
           printf("\nWrong choice. Enter again. ");
        }
    }

}
