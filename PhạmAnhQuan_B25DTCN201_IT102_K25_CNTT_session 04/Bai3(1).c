#include<stdio.h>
int main(){
	int a;
	printf("Nhap vao so nguyen :");
	scanf("%d",&a);
	if (a%5==0 && a%3==0){
		printf(" So vua nhap chia het cho ca 3 va 5");
	}else if (a%5==0){
		printf("So vua nhap chia het cho 5");
	}else if (a%3==0){
	    printf("So vua nhap chia het cho 3");
	}else {
		printf(" So vua nhap  khong chia het cho ca 3 va 5");
	}
	return 0;
}
