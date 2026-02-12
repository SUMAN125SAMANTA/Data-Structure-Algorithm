#include<stdio.h>
int main()
{
	int i,n,a[22],max,min;
	printf("enter size");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	printf("enter num");
	scanf("%d",&a[i]);	
	}
	max=a[0];
	for(i=0;i<n;i++)
	
		if(max<a[i])
		max=a[i];
	
	printf("%d\n",max);
	min=a[0];
	for(i=0;i<n;i++)
	
		if(min>a[i])
		min=a[i];
	
	printf("%d",min);
	return 0;
}
