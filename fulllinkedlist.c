#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL;

struct node *create(int n)
{
	struct node *ptr;
	ptr=(struct node*)malloc(sizeof(struct node));
	if(ptr==NULL)
	{
		printf("memory not allocated\n");
		return NULL;
	}
	else{
		ptr->data=n;
		ptr->next=NULL;
		return ptr;
	}
}

void insertb()
{
	struct node *ptr;
	int n;
	printf("enter element");
	scanf("%d",&n);
	ptr=create(n);
	if(ptr==NULL)
		return;
	if(head==NULL)
		head=ptr;
	else
	{
		ptr->next=head;
		head=ptr;
	}
}

void inserte()
{
	struct node *ptr,*temp;
	int n;
	printf("enter element");
	scanf("%d",&n);
	ptr=create(n);
	if(ptr==NULL)
		return;
	if (head==NULL)
		head=ptr;
	else
	{
		temp=head;
		while(temp->next!=NULL)
			temp=temp->next;
		temp->next=ptr;		
	}
}

void insertp()
{
	struct node *ptr,*temp;
	int n,pos,i;
	printf("enter position");
	scanf("%d",&pos);
	if(pos==0)
		insertb();
		return;
	printf("enter element");
	scanf("%d",&n);
	ptr=create(n);
	if(ptr==NULL)
		return;
	temp=head;
	for(i=0;i<pos-1&&temp!=NULL;i++)
		temp=temp->next;
	if(temp==NULL)
	{
		printf("out of boundary\n");
		return;
	}
	ptr->next=temp->next;
	temp->next=ptr;
}
void delb()
{
	struct node *temp;
	if(head==NULL)
	{
		printf("lisy is empty\n");
		return;
	}
	temp=head;
	head=head->next;
	printf("deleted element:%d\n",temp->data);
	free(temp);
}

void dele()
{
	struct node *temp,*pre;
	temp=head;
	if(head==NULL)
	{
		printf("list is empty\n");
		return;
	}
	if(head->next == NULL) {  // Only one element in the list
		printf("Deleted element: %d\n", head->data);
		free(head);
		head = NULL;
		return;
	}
	while(temp->next!=NULL)
	{
		pre=temp;
		temp=temp->next;
	}
	pre->next=NULL;
	printf("deleted element:%d\n",temp->data);
	free(temp);
}

void delp()
{
	if(head==NULL)
	{
		printf("list is empty");
		return;
	}
	else
	{
	int pos,i;
	struct node *pre,*temp;
	printf("enter position");
	scanf("%d",&pos);
	if(pos==0)
		delb();
	else{
		temp=head;
		for(i=0;i<pos&&temp!=NULL;i++)
		{
			pre=temp;
			temp=temp->next;
		}
		if(temp==NULL)
		{
			printf("out of boundary\n");
			return;
		}
		pre->next=temp->next;
		printf("deleted:%d\n",temp->data);
		free(temp);
		}	
	}
}

void display()
{
	struct node *temp;
	temp=head;
	if(head==NULL)
	{
		printf("list is empty\n");
		return;
	}
	printf("your list is\n");
	while(temp!=NULL)
	{
		printf("%d",temp->data);
		temp=temp->next;
	}
	printf("\n");
}

int main()
{
	int choice;
	while(1)
	{
		printf("1.insertb \n2.inserte\n3.insertp\ndeleteb\n5deletee\n6.deletep\n7.display\n");
		printf("enter choice");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				insertb();
				break;
			case 2:
				inserte();
				break;
			case 3:
				insertp();
				break;
			case 4:
				delb();
				break;
			case 5:
				dele();
				break;
			case 6:
				delp();
				break;
			case 7:
				display();
				
			default:
				printf("invalid number");
				break;
		}
	}
	return 0;
}



