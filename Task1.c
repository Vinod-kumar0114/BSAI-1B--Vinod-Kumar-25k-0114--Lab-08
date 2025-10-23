#include <stdio.h>
int main()
{
	int i, j, n;
	printf("Multiplication Table: \n\n");
	printf("Enter the number of times: ");
	scanf("%d", &n);


	for(i=1; i<=n ; i++) {
		printf("%d:", i);
		for(j=1 ; j<=n ; j++) {
			printf("%4d", i*j);
		}
		printf("\n");
	}
		
	return 0;
}
