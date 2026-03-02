#include<stdio.h>

int size = 5;
int s[5]; // main stack s1[]
int top1 = -1; // top pointer for s1[]

// Push operation for the stack
void push(int data, int *top, int stack[])
{
    if (*top >= size - 1)
    {
        printf("Stack overflow\n");
        return;
    }
    (*top)++;
    stack[*top] = data;
}

// Pop operation for the stack
int pop(int *top, int stack[])
{
    if (*top <= -1)
    {
        printf("Stack underflow\n");
        return -1;
    }

    int y = stack[*top];
    (*top)--;
    return y;
}

// Function to delete the minimum element in the stack s1[]
void deletmin(int s1[])
{
    int s2[5]; // auxiliary stack s2[]
    int top2 = -1; // top pointer for s2[]

    // Initialize by popping the first element as the minimum value
    int minval = pop(&top1, s1);

    // Pop all elements from s1[] and track the minimum value
    while (top1 != -1)
    {
        int temp = pop(&top1, s1);
        if (temp < minval)
        {
            push(minval, &top2, s2); // push the old minval to s2
            minval = temp;           // update minval to new smaller value
        }
        else
        {
            push(temp, &top2, s2); // push non-minimum elements to s2
        }
    }

    // Push back all elements from s2[] to s1[], except the minimum
    while (top2 != -1)
    {
        int temp2 = pop(&top2, s2);
        push(temp2, &top1, s1);
    }

    printf("Deleted min value: %d\n", minval);
}

// Function to print the stack
void printstack()
{
    if (top1 == -1)
    {
        printf("Stack is empty\n");
        return;
    }
    for (int i = 0; i <= top1; i++)
    {
        printf("%d ", s[i]);
    }
    printf("\n");
}

// Main function with menu
int main()
{
    while (1)
    {
        int choice, data;
        printf("\n1. Push\n2. Pop\n3. Print\n4. Exit\n5. Delete Minimum\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter value to insert: ");
            scanf("%d", &data);
            push(data, &top1, s);
        }
        else if (choice == 2)
        {
            int y = pop(&top1, s);
            if (y != -1)
            {
                printf("Popped: %d\n", y);
            }
        }
        else if (choice == 3)
        {
            printstack();
        }
        else if (choice == 4)
        {
            break;
        }
        else if (choice == 5)
        {
            deletmin(s);
        }
        else
        {
            printf("Wrong input\n");
        }
    }

    return 0;
}
