#include <stdio.h>

#define MAX_SIZE 100 // Define the maximum size of the stack

int stack[MAX_SIZE];
int top = -1;

// Function to push an element onto the stack
void push(int val) {
    if (top < MAX_SIZE - 1) {
        stack[++top] = val;
    }
}

// Function to pop an element from the stack
int pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return 0; // Return 0 if the stack is empty
}

// Function to remove and print all elements from the stack
void emptyStack()
{
    if(top==-1)
    {
        printf("emty stack");
        return;
    }
    else{
    int x=pop();
    while(x!=0||top!=-1)
    {
        printf("%d ",x);
        x=pop();
    }
    }
}
void printstack()
{
    for(int i=0;i<=top;i++)
    {
        printf("%d ",stack[i]);
    }
}
int main() {
    // Example usage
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
        else if(choice==3)
        {
            printstack();

        }
        else if(choice==5)
        {
            emptyStack();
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

