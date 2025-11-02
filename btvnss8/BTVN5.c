#include<stdio.h>

int main(){
	int a[5] = {};
	int i;
	
	for (i = 0; i < 5; i++){
		printf("Nhap so nguyen thu %d:",i);
		scanf ("%d",&a[i]);	
	}
	int max = a[0];
	int min = a[1];
		for (i = 0; i < 5; i++){
			if( a[0] > a[i]){
			printf("so lon nhat la:%d\n",max);
			printf("so nho nhat la:%d\n",min);
			} 	
		}
		return 0;

	}

