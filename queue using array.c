#include<stdio.h>
# define max 5
int queue[max];
int rear;
int front;

void enqueue()
{
	int x;
	printf("enter number");
	scanf("%d",&x);
	if(rear==max-1)
	{
		printf("overflow");
	}
	else if(front==-1&&rear==-1)
	{
		rear=0;
		front=0;
		queue[rear]=x;
	}
	else
	{
		rear++;
		queue[rear]=x;
	}
}

void dequeue()
{
	if(front==-1&&rear==-1)
	{
		printf("underflow");
	}
	else if(front==rear)
	{
		front=rear=-1;
	}
	else
	{
		printf("%d",queue[front]);
		front++;
	}
}

void display()

{
	int i;
	if(front==-1&&rear==-1)
	{
		printf("underflow");
	}
	else
	{
		for(i=0;i<rear+1;i++)
		{
			printf("%d",queue[i]);
		}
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


