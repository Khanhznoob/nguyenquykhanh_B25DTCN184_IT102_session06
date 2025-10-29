#include <stdio.h>

int main(){
    int a,b,x,y,ucln,bcnn;
    printf("nhap hai so nguyen duong (a b): ");
    scanf("%d %d",&a,&b);
    if(a<=0 || b<=0){
        printf("vui long nhap hai so nguyen duong\n");
        return 1;
    }
    x=a; y=b;
    while(a!=b){
        if(a>b)
            a=a-b;
        else
            b=b-a;
    }
    ucln=a;
    bcnn=(x*y)/ucln;
    printf("bcnn cua %d va %d la: %d",x,y,bcnn);
    return 0;
}

