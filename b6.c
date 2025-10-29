
#include<stdio.h>
int main(){
	
	float a, b;
	int choice;
	printf("nhap 2 so bat ky (a b): ");
	scanf("%f %f",&a,&b);
	
	do {
		printf("---menu chuc nang---\n");
		printf("1. tong 2 so\n");
		printf("2. hieu 2 so\n");
		printf("3. tich 2 so\n");
		printf("4. thuong 2 so\n");
		printf("5. thoat\n");
		printf("lua chon cua ban: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				printf("tong 2 so la: %.2f\n", a+b);
				break;
			case 2:
			    printf("hieu 2 so la: %.2f\n", a-b);
			    break;
		    case 3:
				printf("tich 2 so la: %.2f\n", a*b);
				break;
			case 4:
				if(b != 0){
					printf("thuong 2 so la: %.2f\n", a/b);
				} else {
					printf("phep tinh khong thuc hien duoc\n");
				}
				break;
			case 5:
				printf("ket thuc");
				break;
			default:
				printf("loi, xin vui long chon lai: \n");
	    }
    } while (choice != 5);
	
	return 0;
}

