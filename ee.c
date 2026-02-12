#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
void traversal (struct node *ptr)
{
    while(ptr!=NULL)
    {
        printf("%d\n",ptr->data);
        ptr=ptr->next;
    }
}
int linearSearch(struct Node* head, int key) {
    struct Node* ptr = head;   // Start from the head
    int position = 0;              // To track the position of the node
    
    while (ptr != NULL) {      // Traverse the list until we reach the end
        if (ptr->data == key)  // If the key is found
            return position;       // Return the position of the key
        ptr = ptr->next;   // Move to the next node
        position++;                // Increment position
    }
    
    return -1;  // If the key is not found, return -1
}
// Function to print the linked list
void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


}
int main()
{
	struct node *head;
	struct node *second;
	struct node *third;
	struct node *fourth;
	head=(struct node*)malloc(sizeof(struct node));
	second=(struct node*)malloc(sizeof(struct node));
	third=(struct node*)malloc(sizeof(struct node));
	fourth=(struct node*)malloc(sizeof(struct node));
	head->data=33;
	head->next=second;
	second->data=44;
	second->next=third;
	third->data=22;
	third->next=fourth;
	fourth->data=55;
	fourth->next=NULL;
	printf("before insertion]n");
	traversal(head);
	printf("Linked List: ");
    printList(head);  // Print the linked list
    
    // Search for an element
    int searchKey = 30;
    int result = linearSearch(head, searchKey);
    
    if (result != -1) {
        printf("Element %d found at position %d\n", searchKey, result);
    } else {
        printf("Element %d not found in the list\n", searchKey);
    }



	
	return 0;
}

