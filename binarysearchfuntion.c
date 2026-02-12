#include<stdio.h>
void binary (int a[15],int pos)
{
	int i,key,flag=0,n;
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
	}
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
	binary (a,pos);
	return 0;
}

