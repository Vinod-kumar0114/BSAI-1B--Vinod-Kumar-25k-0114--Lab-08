#include <stdio.h>
int main()
{
	
	int i,j, row, col;
	int matrix1[3][3]={ {12,15,32} , {22,13,45} , {56,72,41} };

	int max = matrix1[0][0];
	
	for(i=0 ; i<3 ; i++) {
		for(j=0 ; j<3 ; j++) {
			if(matrix1[i][j]>max)
			max=matrix1[i][j];
		}
	}
	printf("%d", max);
	
	return 0;
}
	
