#include<stdio.h>
#include<math.h>
int prime_number(int n){
		if (n < 2) return 0;
		for (int i = 2; i < sqrt(n); i++) {
			if (n % i == 0)
			return 0;
		}
	return 1;
	}
	
int main(){
	int i;
	int n;
	
	printf("Moi ban nhap do dai cua mang:");
	scanf ("%d",&n);
	int a[n];
	
	for ( i = 0; i < n; i++ ){
		printf("Moi ban nhap gia tri mang %d:",i);
		scanf ("%d",&a[i]);		
	}
	
	printf("Cac so trong mang la: ");
	for (i = 0; i < n; i++){
		printf("%d ",a[i]);
	}
	printf("\nCac so nguyen trong mang: ");
	for (i = 0; i < n; i++) {
        if (prime_number(a[i])) {
            printf("%d", a[i]);
        }
    }
	return 0;
}
