//Malloc Program

#include<stdio.h>
#include<stdlib.h>

int main()
{
	int *a, n, i;
	
	printf("Enter the size: ");
	scanf("%d", &n);
	
	a = (int*)malloc(n*sizeof(int));
	
	for(i = 0; i < n; i++)
	{
		printf("Enter the %d element: ", i);
		scanf("%d", &a[i]);
	}
	
	printf("Elements are: \n");
	for(i = 0; i < n; i++){
		printf("%d\t", a[i]);
	}
	
	free(a);
	
	return 0;
}
