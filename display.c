#include<stdio.h>
void display (int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}

}
int main()
{
	int i,n,a[10]={1,2,5,7,4};
	display (a,5);
	return 0;
} 
