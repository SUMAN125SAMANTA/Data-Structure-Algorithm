#include<stdio.h>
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
	return 0;
}
