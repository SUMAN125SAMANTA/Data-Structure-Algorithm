#include<stdio.h>
#include<string.h>
#define max 10
int stack[max];
int top=-1;

void push(int val)
{

	
	if(top==max-1)
	{
		printf("overflow");
		return;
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
		return -1;
	}
	
	return stack[top--];
	
}

int evalute(char *exp)
{
	int i;
	for(i=0;exp[i]!='\0';i++)
	{
		if(exp[i]>='0'&&exp[i]<='9')
		{
			push(exp[i]-'0');
		}
		else if(exp[i]=='+'||exp[i]=='-'||exp[i]=='*'||exp[i]=='/')
		{
			int val2=pop();
			int val1=pop();
			switch(exp[i])
			{
				case '+':
					push(val1+val2);
					break;
				case '-':
					push(val1-val2);
					break;
				case '*':
					push(val1*val2);
					break;
				case '/':
					push(val1/val2);
					break;
			}
		}
		
	}
	return pop();
}
int main()
{
	char exp[max];
	printf("enter number");
	scanf("%s",exp);
	int result=evalute(exp);
	printf("%d",result);
	return 0;
}
