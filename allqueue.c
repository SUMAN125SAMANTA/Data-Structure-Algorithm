#include<stdio.h>
#include<stdlib.h>
#define MAX 10

int q[MAX], front = -1, rear = -1;

void qinsert(int n) {
    if(rear == MAX - 1)
        printf("Queue is full\n");
    else if(front == -1) {
        front = 0;
        rear = 0;
        q[front] = n;
    } else {
        rear++;
        q[rear] = n;
    }
}

void qdelete() {
    if(front == -1 || front > rear) {
        printf("Queue is empty (underflow)\n");
    } else {
        int n = q[front];
        front = front + 1;
        printf("Deleted element = %d\n", n);
        if (front > rear) {
            front = rear = -1; // Reset the queue if it becomes empty
        }
    }
}

void display() {
	int i;
    if(front == -1 || front > rear)
        printf("Queue is empty\n");
    else {
        printf("Queue elements: ");
        for(i = front; i <= rear; i++) {
            printf("%d ", q[i]);
        }
        printf("\n");
    }
}

int main() {
    int n, ch;
    while(1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch(ch) {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &n);
                qinsert(n);
                break;
            case 2:
                qdelete();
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
