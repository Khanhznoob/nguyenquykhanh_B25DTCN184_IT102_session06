#include <stdio.h>
 
int main(){
	int n;
	int sum = 0;
	printf("Nhap so nguyen duong: ");
	scanf("%d", &n);
	int i =1;
	for (; i <= n; i++){
		sum += i;
	}
	printf("Tong = %d", sum);	
	return 0;
}
