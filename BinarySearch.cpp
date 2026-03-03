#include<stdio.h>
int main()
{
	int i,first,last, mid, n,search,array[100];
	printf("Enter how many no:\n");
	scanf("%d",&n);
	printf("Enter element: \n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&array[i]);
	}
	printf("enter search element: \n");
	scanf("%d",&search);
	first=0;
	last = n-1;
	mid = (first+last)/2;
	while(first<=last)
	{
		if(search>array[mid])
		first=mid+1;
		else if(search==array[mid])
		{
			printf("%d found at location %d",search, mid+1);
			break;
		}
		else
		{
			last = mid-1;
		}
		mid = (first+last)/2;
	}
	if(first>last)
	{
		printf("NOT FOUND %d",search);
	}
	return 0;
}