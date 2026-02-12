#include<stdio.h>
#define MAX 5
int stack[MAX];
int top=-1;

void push(int n) {
    if (top == MAX - 1) {
        printf("Stack is full\n");
    } else {
        top = top + 1;
        stack[top] = n;
    }
}

int pop() {
    if (top == -1) {
        printf("Stack is empty\n");
        return -1;  // Return -1 to indicate an empty stack
    } else {
        int n = stack[top];
        printf("Popped element = %d\n", n);
        top = top - 1;
        return n;
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        for (int i = 0; i <= top; i++) {
            printf("%d", stack[i]);
            if (i == top)
                printf(" <- (top)");
            printf("\n");
        }
    }
}

int main() {
    int n, ch;
    while (1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &n);
                push(n);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

