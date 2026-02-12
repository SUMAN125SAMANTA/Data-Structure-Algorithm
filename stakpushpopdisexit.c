#include<stdio.h>
#define MAX 5
int stack[MAX];
int top=-1;
void push(int n)
{
	if(top==MAX-1)
	printf("stack is full");
	else
	{
		top=top+1;
		stack[top]=n;
	}
	
}
int pop()
{
	int n;
	if(top==-1)
	printf("stack is empty");
	n=stack[top];
	printf("element=%d",n);
	top=top+1;
	
	
}
void display()
{
	int i;
	if(top==-1)
	printf("stack is empty");
	else
	{
		for(i=0;i<=top;i++)
		{
			printf("%d",stack[i]);
			printf("->(top)");
		}
	}
}
int main(){
	int n,ch;
	while(1)
	{
		printf("\n 1.push 2.pop 3.display 4.exit");
		printf("enter choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("\n enter element");
				scanf("%d",&n);
				push(n);
				break;
			case 2:
				printf("\n enter element");
				scanf("%d",&n);
				pop(n);
				break;
			case 3:
				display();
				break;
			case 4:
				return 0;	
		}
	}
			return 0;
}
