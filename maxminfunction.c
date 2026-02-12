#include<stdio.h>
void maxi(int a[22],int max)
{
int i;
    max=a[0];
	for(i=0;i<5;i++)
	
		if(max<a[i])
		max=a[i];
	
	printf("%d\n",max);
}
void mini(int a[22],int min)
{
    int i;
	min=a[0];
	for(i=0;i<5;i++)
	
		if(min>a[i])
		min=a[i];
	
	printf("%d",min);
}
int main()
{
	int i,n,a[22],max,min;
	for(i=0;i<5;i++)
	{
	printf("enter num");
	scanf("%d",&a[i]);	
	}
	maxi(a,max);
	mini(a,min);
	return 0;
}
