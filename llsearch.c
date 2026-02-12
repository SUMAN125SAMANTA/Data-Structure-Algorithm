#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;             
    struct Node* next;    
};
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node)); 
    newNode->data = data;     
    newNode->next = NULL;     
    return newNode;
}

void append(struct Node** head_ref, int data) {
    struct Node* newNode = createNode(data);  
    if (*head_ref == NULL) {  
        *head_ref = newNode;
        return;
    }
    
    struct Node* last = *head_ref;
    while (last->next != NULL) 
        last = last->next;
    
    last->next = newNode; 
}

int linearSearch(struct Node* head, int key) {
    struct Node* current = head;   
    int position = 0;             
    
    while (current != NULL) {      
        if (current->data == key)  
            return position;       
 current = current->next;   
        position++;                
    }
    
    return -1;  
}


void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Main function
int main() {
    struct Node* head = NULL;  
    append(&head, 10);
    append(&head, 20);
    append(&head, 30);
    append(&head, 40);
    append(&head, 50);
    
    printf("Linked List: ");
    printList(head);  
    int searchKey = 30;
    int result = linearSearch(head, searchKey);
    
    if (result != -1) {
        printf("Element %d found at position %d\n", searchKey, result);
    } else {
        printf("Element %d not found in the list\n", searchKey);
    }
    return 0;
}
