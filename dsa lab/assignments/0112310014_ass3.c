
#include<stdio.h>
int size=5;
//scanf("%d",&size);//cqnt do scan
int s[5];
int front=-1;
int rear=-1;
void enque(int x)
{
    if(front==-1&&rear==-1)//first elemnt push
    {
        front=0;
        rear=0;
        s[rear]=x;
    }
    else if(((rear+1)%size)==front)
    {
        printf("overflow");
    }
    else
    {
        rear=((rear+1)%size);
        s[rear]=x;
    }
}
int deque()
{
    int y=0;
    if(front==-1&&rear==-1)
    {
        printf("underflow");
    }
    else
    {
        y=s[front];
        front=((front+1)%size);
        if(((rear+1)%size)==front)
        {
            rear=-1;
            front=-1;
        }
    }
    return y;
}






void printque()
{
   int i=front;
   if(front==-1 &&rear==-1)
   {
       printf("list empty");
   }
   else
   {
       while(i!=rear)
       {
           printf("%d ",s[i]);
           i=((i+1)%size);
       }
       printf("%d ",s[rear]);
   }
}
int main()
{
     while(1)
     {   int choice,data;
         printf("\n 1.push\n 2.pop\n 3.print\n.4 exit\n");

         printf("Enter choice: \n");
        scanf("%d", &choice);
        if(choice==1)
        {
             printf("\nEnter val to insert: ");
            scanf("%d", &data);
           enque(data);
        }
        else if(choice==2)
        {
            int y=deque();
            printf("we pop %d ",y);
        }
        else if(choice=3)
        {
            printque();

        }
        else if(choice==4)
        {
            break;
        }
        else{
            printf("wrong input");
        }
     }
}

