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
struct node *atfirst (int data,struct node *head){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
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

	head=atfirst(88,head);
	printf("after insertion\n");
	traversal(head);
	
	return 0;
}

