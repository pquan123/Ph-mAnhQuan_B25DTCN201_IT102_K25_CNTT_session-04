#include<stdio.h>
int main(){
	int nam;
	printf("Nhap so nam : ");
	scanf("%d",&nam);
	if (nam%4==0 && nam%100 != 0){
		printf("Nam X la nam nhuan");
	}else if (nam%400 == 0){
		printf("Nam X la nam nhua");
	}else{
		printf("Nam X khong phai la nam nhuan");
	}
	return 0;
}
