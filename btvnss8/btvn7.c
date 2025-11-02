#include<stdio.h>

int main (){
	int n;
	printf("Moi ban nhap so phan tu cua mang:",n);
	scanf ("%d",&n);
	int a[n];
	int i;
	
	for ( i = 0; i < n; i++){
		printf("Moi ban nhap so phan tu %d :",i);
		scanf ("%d", &a[i]);		
		if (a[i] % 2 !=0){
			printf("co so chan, vui long nhap lai!");		
		}		
	}
	for ( i = 0; i < n; i++){
		printf("%d ",a[i]);
	}		
	return 0;
}
