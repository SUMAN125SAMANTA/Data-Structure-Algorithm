#include<stdio.h>
int main()
{
	int i,a[10],n,pos,flag=0,key;
	printf("enter number");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter element are");
		scanf("%d",&a[i]);
	}
	printf("enter numbersearch");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
	if(a[i]==key)
	{
		pos=i+1;
		flag=1;
		break;
	}
	}
	if(flag==0)
	
		printf("not found");
		else
		printf("%d",pos);
	
	return 0;
}
