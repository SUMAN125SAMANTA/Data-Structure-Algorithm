#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *pre;
	struct node *next;
};

struct node *head;

void insertbeg()
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter number");
	scanf("%d",&newnode->data);
	newnode->pre=NULL;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
	newnode->next=head;
	head->pre=newnode;
	head=newnode;
	
	}
}
void insertend()
{
	struct node *newnode,*temp,*ptr;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter number");
	scanf("%d",&newnode->data);
	newnode->pre=NULL;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		temp=head;
		while(temp->next!=NULL)
		{
			ptr=temp;
			temp=temp->next;
		}
		temp->next=newnode;
		newnode->pre=ptr;
	}
}
void insertpos()
{
	int pos,i;
	struct node *newnode,*temp,*ptr;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter number");
	scanf("%d",&newnode->data);
	newnode->pre=NULL;
	newnode->next=NULL;
	printf("enter position");
	scanf("%d",&pos);
		if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		i=1;
		temp=head;
		while(i<=pos-1)
		{
			ptr=temp;
			temp=temp->next;
			i++;
		}
		ptr->next=newnode;
		newnode->pre=ptr;
		newnode->next=temp;
		temp->pre=newnode;
	}
}
void deletebeg()
{
	struct node *temp;
	temp=head;
	head=head->next;
	free(temp);
	head->pre=NULL;
}
void deleteend()
{
	struct node *temp;
	struct node *ptr;
	temp=head;
	while(temp->next!=NULL)
	{
		ptr=temp;
		temp=temp->next;
	}
	free(temp);
	ptr->next=NULL;
}
void deletepos()
{
	struct node *temp,*ptr;
	int pos,i;
	printf("enter position");
	scanf("%d",&pos);
	if(pos==1)
	{
		deletebeg();
		
	}
	else
	{
		i=1;
		temp=head;
		while(i<=pos-1)
		{
			ptr=temp;
			temp=temp->next;
			
			i++;
			
		}
		free(temp);
		ptr->next=temp->next;
		temp->pre=ptr;
		
	}
}
void display()
{
	struct node *temp;
	temp=head;
	while(temp!=NULL)
	{
		printf("%d\n",temp->data);
		temp=temp->next;
	}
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
