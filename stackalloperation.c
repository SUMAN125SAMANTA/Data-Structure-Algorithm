#include<stdio.h>
#define max 10
int stack[max];
int top=-1;

void push()
{
	int val;
	printf("enter number");
	scanf("%d",&val);
	if(top==max-1)
	{
		printf("overflow");
		
	}
	else
	{
		top++;
		stack[top]=val;
	}
}
int pop()
{
	if(top==-1)
	{
		printf("underflow");
	}
	else
	{
		return stack[top--];
	}
}
void peek()
{
	if(top==-1)
	{
		printf("underflow");
		
	}
	else
	{
		printf("%d",stack[top]);
	}
}
void display()
{
	int i;
	if(top==-1)
	{
		printf("underflow");
	}
	else
	{
		for(i=top;i>=0;i--)
		{
			printf("%d",stack[i]);
		}
	}
}
int main()
{
	int ch;
	while(1)
	{
		printf("1.push\n2.pop\n3peek\n4.display");
		printf("enter choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				push();
				break;
			case 2:
				pop();
				break;
			case 3:
				peek();
				break;
			case 4:
				display();
				break;
		}
	}
	return 0;
}
