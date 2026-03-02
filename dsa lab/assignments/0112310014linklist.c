#include<stdio.h>
#include<stdlib.h>
struct node
{
    int value;
    struct node *next;

};
struct node *head;
void insertHead(int num)
{
    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->value=num;
    newitem->next=NULL;
    newitem->next = head;
    head = newitem;
}
void insertTails(int num)
{
    if(head==NULL)
    {
        insertHead(5);
    }

    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->value=num;
    newitem->next=NULL;
    struct node *prev=head;
    while(prev->next!=NULL)
    {
        prev=prev->next;
    }
    prev->next=newitem;
}
void insertAfterValue(int num,int val)
{
    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->value=num;
    newitem->next=NULL;
    struct node *t=head;
    while(t->value!=val)
    {
        t=t->next;
    }
    newitem->next=t->next;
    t->next=newitem;

}

void insertatPosition(int num,int pos)
{
    struct node *newitem;
    newitem=(struct node*)malloc(sizeof(struct node));
    newitem->value=num;
    newitem->next=NULL;
    struct node *t=head;
    for(int i=0; i<pos-1; i++)
    {
        t=t->next;
    }
    newitem->next=t->next;
    t->next=newitem;
}
void printList()
{
    if(head==NULL)
    {

        return;
    }
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->value);
        temp=temp->next;
    }
    // printf("\n");
}
void searchlist(int num)
{   int flag =0,pos=0;

    struct node *t=head;
    while(t!=NULL)
    {
        if(t->value==num)
        {
           pos++;
           printf("value find at position %d ",pos);
           flag=1;
        }
        t=t->next;
    }
    if(flag==0)
    {
        printf("value not found");
    }
}
void swap()
{
   if(head==NULL)
   {
       printf("list is empty");
       return;
   }
    struct node *t=head;


    while(t->next!=NULL)
    {
        t=t->next;
    }
    if(head==t)
    {
        printf("nothing to swap as there is only one elment");
        return;
    }
   // struct node *cur;
   int temp=head->value;
    head->value=t->value;
    t->value=temp;
}

int main()
{
    head=NULL;
    while(1)
    {
        int ch, num, pos, val;
        printf("\n\n1.Insert First\n2.Insert Last\n3.Insert Middle (Any other value)\n4.Insert After pos\n5.print\n6.serach an elemnt\n10.exit ");
        scanf("%d", &ch);
        if(ch==1)
        {
            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            insertHead(num);
        }
        else if(ch==2)
        {
            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            insertTails(num);
        }
        else if(ch==3)
        {

            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            printf("\nEnter Value to insert after: ");
            scanf("%d", &val);
            insertAfterValue(num, val);
        }
        else if(ch==4)
        {
            printf("\nEnter val to insert: ");
            scanf("%d", &num);
            printf("\nEnter Position to insert: ");
            scanf("%d", &pos);
            insertatPosition(num, pos);
        }
        else if(ch==5)
        {
            printList();

        }
        else if(ch==6)
        {
            printf("\nEnter val to search: ");
            scanf("%d", &num);
            searchlist(num);
        }
        else if(ch==7)
        {
            printf("swapped\n");
            swap();
        }
        else if(ch==10)
        {
            break;
        }
        else
        {
            printf("try again");
        }

    }
}
