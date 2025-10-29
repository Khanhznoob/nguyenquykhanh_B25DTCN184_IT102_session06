#include<stdio.h>

int main() {
	int n;
	int i=1;
	printf("nhap so nguyen duong tu 1 den 10: ");
	scanf("%d",&n);
    while(n < 1 || n > 10){
    	printf("so khong hop le, vui long nhap lai: ");
    	scanf("%d",&n);
	}while(i <= 10){
		int result = n * i;
		printf("%d x %d = %d\n",n,i,result); 
		i++;
	}
	return 0;
}
