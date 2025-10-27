#include<stdio.h>
int main(){
	int thang;
	printf("Nhap thang :");
	scanf("%d",&thang);
	switch(thang){
		case 1:
			printf("Thang 1 co 31 ngay");
			break;
		case 2:
			printf("Thang 2 co 29 hoac 28 ngay (tuy nam nhuan)");
			break;
		case 3:
			printf("Thang 1 co 31 ngay");
			break;
		case 4:
			printf("Thang 2 co 30 ngay");
			break;
		case 5:
			printf("Thang 1 co 31 ngay");
			break;
		case 6:
			printf("Thang 2 co 30 ngay");
			break;
		case 7:
			printf("Thang 1 co 31 ngay");
			break;
		case 8:
			printf("Thang 2 co 31 ngay");
			break;
		case 9:
			printf("Thang 1 co 30 ngay");
			break;
		case 10:
			printf("Thang 2 co 31 ngay");
			break;
		case 11:
			printf("Thang 1 co 30 ngay");
			break;
		case 12:
			printf("Thang 2 co 31 ngay");
			break;
	}
    return 0;	
}
