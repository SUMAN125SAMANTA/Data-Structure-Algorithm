#include<stdio.h>
#define max 33
int queue[max];
int rear=-1;
int front=-1;

void enqueue()
{
	int x;
	printf("enter number");
	scanf("%d",&x);
		if((rear+1)%max==front)
	{
		printf("queue is full");
	}
	if(rear==-1&&front==-1)
	{
		rear=front=0;
		queue[rear]=x;
    }
	else
	{
		rear=(rear+1)%max;
		queue[rear]=x;
	}
}
void dequeue()
{
	if(rear==-1&&front==-1)
	{
		printf("queue empty");
	
	}
	if(front==rear)
	{
		front=rear=-1;
	}
	else
	{
		printf("%d",queue[front]);
		front=(front+1)%max;
	}
}
void display()
{
	int i=front;
	if(rear==-1&&front==-1)
	{
		printf("queue is empty");
	}
	else
	{
		while(i!=rear)
		{
			printf("%d",queue[i]);
			i=(i+1)%max;
		}
		printf("%d",queue[rear]);
	}
}
int main()
{
	int ch;
	while(1)
	{
		printf("1.enqueue\n2.dequeue\n3.display\n");
		printf("enter choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				enqueue();
				break;
			case 2:
				dequeue();
				break;
			case 3:
				display();
				break;
				
		}
	}
	return 0;
}
