#include<stdio.h>

int main(){
	int i, t;
	int rows, cols;
	printf(" moi ban nhap so hang:");	
	scanf ("%d",&rows);
	printf(" moi ban nhap so cot:");
	scanf ("%d",&cols);
	
	int a[rows][cols];
	
	for ( i = 0; i < rows; i++){
		for ( t = 0; t < cols; t++){
			printf("Nhap a[%d][%d]:",i, t);
			scanf ("%d",&a[i][t]);
		}
	}
	printf ("\n mang hai chieu vua nhap la: \n");
	for ( i = 0; i < rows; i++){
		for (t  = 0; t < cols; t++){
			printf("%4d", a[i][t]);
		}
		printf("\n");
	}
	return 0;
}
