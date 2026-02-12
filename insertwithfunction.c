#include<stdio.h>
void insert (int a[100],int n,int pos,int val)
{
	int i;	
	for(i=n-1;i>=pos-1;i--)
	a[i+1]=a[i];
	a[pos-1]=val;
	printf("new array is");
	for(i=0;i<10;i++)
	printf("%d\t",a[i]);
}
int main()
{
	int i,n,a[10],pos,val;
		printf("enter element");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter element is");
		scanf("%d",&a[i]);
	}
	printf("enter position");
	scanf("%d",&pos);
	printf("enter new value in array");
	scanf("%d",&val);
		printf("elemnt are");
	for(i=0;i<n;i++)
	printf("%d",a[i]);
	insert (a,n,pos,val);
	return 0;
}
