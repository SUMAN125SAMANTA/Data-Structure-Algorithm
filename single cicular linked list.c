#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node*next;
};
struct node *head=NULL;

void insertbeg()
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter number");
	scanf("%d",&newnode->data);
	newnode->next=NULL;
	if(head==NULL)
	{
		newnode->next=newnode;
		head=newnode;
	}
	else
	{
		struct node*temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		newnode->next=head;
		temp->next=newnode;
		head=newnode;
	}
}

void insertend()
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter number");
	scanf("%d",&newnode->data);
	newnode->next=NULL;
	if(head==NULL)
	{
		newnode->next=newnode;
		head=newnode;
	}
	else
	{
		struct node *temp=head;
		while(temp->next!=head)
		{
			
			temp=temp->next;
		}
		temp->next=newnode;
		newnode->next=head;
	}
}
void insertpos()
{
	int pos,i;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter number");
	scanf("%d",&newnode->data);
	newnode->next=NULL;
	printf("enter position");
	scanf("%d",&pos);
	if(pos<1)
	{
		printf("invalid position");
	}
	if(pos==1)
	{
		insertbeg();
		
	}
	struct node *ptr,*temp=head;
		i=1;
		while(i<=pos-1)
		{
			ptr=temp;
			temp=temp->next;
			i++;
		}
		
		newnode->next=temp;
		ptr->next=newnode;
	
}
void deletebeg()
{
	struct node*temp=head;
	struct node*ptr=head;
	if(head=NULL)
	{
		printf("empty");
	}
	while(ptr->next!=head){
		ptr=ptr->next;
	}
	
		head=head->next;
		ptr->next=head;
		free(temp);
	
}
void deleteend()
{
	struct node*temp;
	struct node*ptr;
	if(head==NULL)
	{
		printf("empty");
	}
	if(head->next==head)
	{
		free(head);
		head=NULL;
		
	}
	temp=head;
	
	while(temp->next!=head)
	{
		ptr=temp;
		temp=temp->next;
	}
	ptr->next=head;
	free(temp);
	
}
void deletepos()
{
	struct node *temp,*ptr;
	int pos,i;
	printf("enter position");
	scanf("%d",&pos);
	if(pos<1)
	{
		printf("invalid");
	}
	if(pos==1)
	{
		deletebeg();
	}
	temp=head;
	i=1;
	while(i<=pos-1)
	{
		ptr=temp;
		temp=temp->next;
		i++;
	}
	ptr->next=temp->next;
	free(temp);
}
void display()
{
	struct node *temp;
	temp=head;
	do{
		printf("%d\n",temp->data);
		temp=temp->next;
	}while(temp!=head);
}
int main()
{
	int ch;
	while(1)
	{
		printf("1,insertbeg\n2.insertend\n3.insertpos\n4.deletebeg\n5.deleteend\n6.deletepos\n");
		printf("enter choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				insertbeg();
				break;
			case 2:
				insertend();
				break;
			case 3:
				insertpos();
				break;
			case 4:
				deletebeg();
				break;
			case 5:
				deleteend();
				break;
			case 6:
				deletepos();
				break;
			case 7:
				display();
				break;
		}
	}
	return 0;
}
