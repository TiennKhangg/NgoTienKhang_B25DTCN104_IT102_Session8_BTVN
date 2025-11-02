#include<stdio.h>

int main(){
	int a[5] = {};
	int i;
	int flag = 0;
	for (i = 0; i < 5; i++){
		printf("Nhap so nguyen thu %d:",i);
		scanf ("%d",&a[i]);	
	}
	for (i = 0; i < 5; i++ ){
		if(a[i] % 2 == 0){
			printf("So nguyen :%d\n",a[i]);
			flag = 1;
		} 
	}
	if ( flag == 0){
		printf("mang khong chua so chan");
	}
	return 0;
}
