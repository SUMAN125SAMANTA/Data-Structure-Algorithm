#include <stdio.h>
#include <stdlib.h>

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
    } else
	{
		temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=ptr;
		
	}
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
    while(1)
    {
    	printf("enter choice");
        printf(" 1.create 2.display: ");
        scanf("%d", &choice);
        switch(choice)
        {
        	case 1:
        		create();
        		break;
        	case 2:
        		display();
        		break;
        	default:
        		printf("invalid");
		
    	}
    }
    return 0;
}
