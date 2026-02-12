#include<stdio.h>
void delee (int a[100],int n,int val)
{
int i,flag=0;
	for(i=0;i<n;i++)
	{
		if(a[i]==val)
		{
			flag=1;
			break;
		}
	}
	if(flag==0)
	printf("element are not present in array");
	else
	{
		for(;i<n-1;i++)
		a[i]=a[i+1];
			printf("modified array is");
			for(i=0;i<n-1;i++)
			printf("%d",a[i]);
	}	
}
int main()
{
	int a[13],n,i,val,flag=0;
	printf("enter nuber");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter elment are");
		scanf("%d",&a[i]);
	}
	printf("enter value is delete in array");
	scanf("%d",&val);
	
	delee (a,n,val);
	return 0;
}
