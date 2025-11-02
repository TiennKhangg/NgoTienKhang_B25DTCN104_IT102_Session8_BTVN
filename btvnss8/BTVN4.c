#include<stdio.h>

int main(){
	int a[5] = {};
	int i;
	for (i = 0; i < 5; i++){
		printf("Nhap so nguyen thu %d:",i);
		scanf ("%d",&a[i]);	
	}
	return 0;
}
