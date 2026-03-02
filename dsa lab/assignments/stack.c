#include<stdio.h>
int size=5;
//scanf("%d",&size);
int s[5];
int top=-1;
void push(int data)
{
    if(top>=size-1)
    {
       printf("stack overflow");
       return;
    }
    top++;
    s[top]=data;
}
int pop()
{
    int y;
    if(top<=-1)
    {
        printf("stak underflow");
        return -1;
    }

         y=s[top];
        top--;






}
void printstack()
{
    for(int i=0;i<=top;i++)
    {
        printf("%d ",s[i]);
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
            push(data);
        }
        else if(choice==2)
        {
            int y=pop();
            printf("we pop %d ",y);
        }
        else if(choice=3)
        {
            printstack();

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
