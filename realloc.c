//Relloc Program

#include<stdio.h>
#include<stdlib.h>

int main()
{
	int *a, n, newn, i;
	
	printf("Enter the initial size: ");
	scanf("%d", &n);
	
	a = (int *)malloc(n*sizeof(int));
	
	for(i = 0; i < n; i++)
	{
		printf("Enter the %d element: ", i);
		scanf("%d", &a[i]);
	}
	
	printf("Enter the new size: ");
	scanf("%d", &newn);
	
	a = (int *)realloc(a,newn*sizeof(int));

	printf("Enter the additional elements:\n");	
	for(i=n; i<newn; i++)
	{
		printf("Enter the %d element: ", i);	
		scanf("%d", &a[i]);
	}

	printf("Elements are: \n");
	for(i = 0; i < newn; i++){
		printf("%d\t", a[i]);
	}
	
	free(a);
	
	return 0;

}
