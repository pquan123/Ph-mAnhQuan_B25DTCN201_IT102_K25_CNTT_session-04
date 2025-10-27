#include<stdio.h>
int main(){
	int a,b,c;
	printf("Nhap 3 so nguyen\n");
	printf("a = ");
	scanf("%d",&a);
	printf("b = ");
	scanf("%d",&b);
	printf("c = ");
	scanf("%d",&c);
	if (b<(a+c) || c<(a+b) || a<(b+c)){
		printf("La 3 canh tam giac");
	}else{
	    printf("Khong phai 3 canh tam giac");	
	}
	return 0;
}
