#include<stdio.h>
#include<stdbool.h>
void uniqe (int a[],int n)
{
	int i,j;
	for(i=0;i<n;i++)
	{
	bool flag=false;
	for(j=0;j<n;j++)
	{
		if(i!=j&&a[i]==a[j])
		{
			flag=true;
		}
	}
	if(flag==false)
	{
		printf("%d is uniqe element",a[i]);
	}
}

}
int main()
{
	int n,i,x;
	printf("enter the size of array");
	scanf("%d",&n);
	int a[n];
	printf("enter the element of array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	uniqe(a,n);
	return 0;
}
