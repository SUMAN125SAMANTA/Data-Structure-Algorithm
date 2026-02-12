#include<stdio.h>
int main()
{
	int a[20],n,i,key,pos,flag=0;
	printf("enter size of element");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter element are");
		scanf("%d",&a[i]);
	}
	printf("elemter is search");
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
	if(flag==1)
	
			printf("positon is%d",pos);
	

	else
	printf("element are not found");
    
	return 0;
}
