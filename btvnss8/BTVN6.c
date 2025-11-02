#include<stdio.h>
int main (){
	int a[5];
	int i;
	for (i = 0 ; i < 5; i++){
		printf("Moi ban nhap gia tri %d:", i);
		scanf ("%d",&a[i]);
	}
	for (i = 0; i < 5; i++){
	
		if( a[i] % 2 == 0){
			a[i] = a[i] + 3;
			printf("%d", a[i]);
		} else {
			a[i] = a[i] + 2;
			printf("%d", a[i]);
		}
		
	}
	
	
	return 0;
}
