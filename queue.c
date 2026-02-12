#include<stdio.h>
#include<stdlib.h>
#define MAX 10
int q[MAX],front=-1,rear=-1;

void qinsert(int n)
{
	if(rear==MAX-1)
	printf("queue is full");
	else if(front==-1)
	{
	front=0;
	rear=0;
	q[front]=n;
	}
	else{
		rear++;
		q[rear]=n;
	}
	
}
int qdelete(int n)
{
	
	if(front==-1||front>rear)
	printf("underflow and exits");
	else
	{
	n=q[front];
	front=front+1;
	printf("the element=%d",n);	
	}
	
	
}

void display()
{
	int i;
	if(front==-1||front>rear)
	printf("queue is empty");
	else
	{
		for(i=front;i<=rear;i++)
		{
			printf("%d",q[i]);
		}
	}
}
int main(){
	int n,ch;
	while(1)
	{
		printf("\n 1.insert 2.delete 3.display 4.exit");
		printf("enter choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("\n enter element");
				scanf("%d",&n);
				qinsert(n);
				break;
			case 2:
				
				qdelete(n);
				break;
			case 3:
				display(n);
				break;
			case 4:
				return 0;	
		}
	}
			return 0;
}
