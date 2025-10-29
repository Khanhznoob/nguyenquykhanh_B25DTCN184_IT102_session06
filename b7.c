#include <stdio.h>

int main(){

	int a, b;
    printf("nhap hai so nguyen duong(a b): ");
    scanf("%d %d", &a, &b);
    if (a <= 0 || b <= 0){
        printf("vui long nhap hai so nguyen duong\n");
        return 0;
    }
    int x = a, y = b;
    while (x != y){
        if (x > y){
            x = x - y;
        } else {
            y = y - x;
        }
    }
    printf("UCLN cua %d va %d la: %d\n", a, b, x);
    return 0;
}
