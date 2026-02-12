#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void create() {
    struct node *ptr, *temp;
    ptr = (struct node *)malloc(sizeof(struct node));
    
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    
    printf("Enter element: ");
    scanf("%d", &ptr->data);
    
    ptr->next = NULL;
    
    if (head == NULL) {
        head = ptr;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = ptr;
    }
}

void insertb() {
    struct node *ptr;
    ptr = (struct node *)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    
    printf("Enter element to insert at the beginning: ");
    scanf("%d", &ptr->data);
    
    ptr->next = head;
    head = ptr;
}

void inserte() {
    struct node *ptr, *temp;
    ptr = (struct node *)malloc(sizeof(struct node));
    
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    
    printf("Enter element to insert at the end: ");
    scanf("%d", &ptr->data);
    
    ptr->next = NULL;
    
    if (head == NULL) {
        head = ptr;  // If the list is empty, make the new node the head
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = ptr;
    }
}

void insertp() {
    struct node *ptr, *temp;
    int pos, i = 1, count = 0;
    
    // Count the number of nodes in the list
    temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    
    printf("Enter position to insert: ");
    scanf("%d", &pos);
    
    // Validate the position
    if (pos < 1 || pos > count + 1) {
        printf("Invalid position\n");
        return;
    }
    
    ptr = (struct node *)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    
    printf("Enter element to insert at position %d: ", pos);
    scanf("%d", &ptr->data);
    
    // If inserting at the beginning (position 1)
    if (pos == 1) {
        ptr->next = head;
        head = ptr;
    } else {
        temp = head;
        
        // Traverse to the node just before the desired position
        for (i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }
        
        // Insert the new node at the specified position
        ptr->next = temp->next;
        temp->next = ptr;
    }
}

void deleteb() {
    struct node *ptr;
    
    // Check if the list is empty
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return;
    }
    
    ptr = head;        // Point to the current head
    head = head->next; // Move the head to the next node
    free(ptr);         // Free the memory of the old head
    
    printf("First node deleted.\n");
}
void deletee() {
    struct node *temp, *ptr;
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return;
    }
    if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last node deleted.\n");
        return;
    }
    
    temp = head;
    while (temp->next != NULL) {
        ptr = temp;
        temp = temp->next;
    }
    ptr->next = NULL;  
    free(temp);        
    
    printf("Last node deleted.\n");
}
void deletep() {
    struct node *temp, *ptr;
    int pos, i = 1;
    
    // Check if the list is empty
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return;
    }
    
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    
    // If deleting the head node (position 1)
    if (pos == 0) {
        ptr = head;      // Store the current head
        head = head->next; // Move the head to the next node
        free(ptr);       // Free the memory of the old head
        printf("Node at position 1 deleted.\n");
        return;
    }
    
    // Traverse the list to find the node before the position
    temp = head;
    while (temp != NULL && i < pos ) {
        temp = temp->next;
        i++;
    }
    
    // Check if the position is valid
    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }
    
    // Delete the node at the given position
    ptr = temp->next;       // Node to be deleted
    temp->next = ptr->next; // Skip the node
    free(ptr);              // Free the memory of the deleted node
    
    printf("Node at position %d deleted.\n", pos);
}

void display() {
    struct node *temp = head;
    if (temp == NULL) {
        printf("List is empty\n");
    } else {
        printf("Elements in the list: ");
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int choice;
    while (1) {
        printf("Enter choice:\n");
        printf(" 1. Create\n 2. Insert at beginning\n 3. Insert at end\n 4. Insert at position\n 5. Display\n 6. Delete first node\n 7. Exit\n");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                create();
                break;
            case 2:
                insertb();
                break;
            case 3:
                inserte();
                break;
            case 4:
                insertp();
                break;
            case 5:
                display();
                break;
            case 6:
                deleteb();
                break;
            case 7:
                deletee();
                break;
            case 8:
                deletep();
                break;
            case 9:
                exit(0);  // Exit the program
            default:
                printf("Invalid choice\n");
        }
    }
    
    return 0;
}
