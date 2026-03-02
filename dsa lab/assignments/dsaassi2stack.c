#define MAX 5 // Assume stack size is 5

// Global top variables for the two stacks
int top1 = -1;
int top2 = -1;

// Function prototypes for stack operations
void push(int stack[], int *top, int value);
int pop(int stack[], int *top);

void deletemin(int s1[]) {
    int s2[MAX];  // Auxiliary stack
    int minVal = pop(s1, &top1); // Pop the first element as the initial min value

    // Find the minimum value in s1 and push all elements to s2
    while (top1 != -1) {
        int temp = pop(s1, &top1);
        if (temp < minVal) {
            push(s2, &top2, minVal); // Push the previous min to s2
            minVal = temp;           // Update the min value
        } else {
            push(s2, &top2, temp);   // Push other elements to s2
        }
    }

    // Push all elements back to s1 except the minimum value
    while (top2 != -1) {
        int temp = pop(s2, &top2);
        push(s1, &top1, temp);
    }
}

// Stack operations
void push(int stack[], int *top, int value) {
    if (*top < MAX - 1) {
        stack[++(*top)] = value;
    } else {
        printf("Stack overflow\n");
    }
}

int pop(int stack[], int *top) {
    if (*top >= 0) {
        return stack[(*top)--];
    } else {
        printf("Stack underflow\n");
        return -1;
    }
}
