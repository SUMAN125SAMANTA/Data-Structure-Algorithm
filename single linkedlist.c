#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *next;
};

struct node *head=NULL;

void create()
{
	struct node *newnode,*ptr;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter number");
	scanf("%d",&newnode->data);
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		ptr=head;
		ptr->next=newnode;
		ptr=newnode;
	}
}
void insertbeg()
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("entr num ber");
	scanf("%d",&newnode->data);
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		newnode->next=head;
		head=newnode;
	}
}
void insertend()
{
	struct node *newnode,*ptr;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("entr num ber");
	scanf("%d",&newnode->data);
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		ptr=head;
		while(ptr->next!=NULL)
		{
			ptr=ptr->next;
		}
		ptr->next=newnode;
		
	}
}
void insertpos()
{
	int pos,i;
	struct node *temp,*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("entr num ber");
	scanf("%d",&newnode->data);
	newnode->next=NULL;
	printf("enter position");
	scanf("%d",&pos);
	if(pos>1)
	{
		printf("invalid position");
	}
	if(pos==1)
	{
		insertbeg();
	}
	
	else
	{
		temp=head;
		i=1;
		while(i<pos-1)
		{
			temp=temp->next;
			i++;	
		}
		newnode->next=temp->next;
		temp->next=newnode;
	}
}
void deletebeg()
{
	struct node *temp;
	temp=head;
	head=head->next;
	free(temp);
}
void deleteend()
{
	struct node *ptr,*temp;
	ptr=head;
	while(ptr->next!=NULL)
	{
		temp=ptr;
		ptr=ptr->next;
		
	}
	temp->next=NULL;
	free(ptr);
}
void deletepos()
{
	int pos,i;
	struct node *temp,*ptr;
	printf("enter position");
	scanf("%d",&pos);
	if(pos<1)
	{
		printf("invalid position");
	}
	if(pos==1)
	{
		deletebeg();
	}
	else
	{
		temp=head;
		i=1;
		while(i<pos-1)
		{
			temp=temp->next;
			i++;
		
		}
		ptr=temp->next;
		temp->next=ptr->next;
		free(ptr);
	}
}
void display()
{
	struct node * temp;
	temp=head;
	while(temp!=NULL)
	{
		printf("%d\n ",temp->data);
		temp=temp->next;
	}
}
int main()
{
	int ch;
	while(1)
	{
		printf("1.create\n 2 display\n 3.insertbegin\n4.insert end\n5.deletebegin\n6.deleteend\n7.insertpos\n8deletepos");
		printf("enter number");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				create();
				break;
			case 2:
				display();
				break;
			case 3:
				insertbeg();
				break;
			case 4:
				insertend();
				break;
			case 5:
				deletebeg();
				break;
			case 6:
				deleteend();
				break;
			case 7:
				insertpos();
				break;
			case 8:
				deletepos();
				break;
		}
	}
	return 0;
}
