#include<stdio.h>
int main(){
	int a,b,c;
	printf("Nhap 3 so nguyen \n");
	printf("a = ");
	scanf("%d",&a);
	printf("b = ");
	scanf("%d",&b);
	printf("c = ");
	scanf("%d",&c);
	int min , max ;
	if (a<b && a< c){
		min = a;
	}else if (b<a && b<c){
		min = b;
	}else{
		min = c;
	}
	if (a>b && a>c){
		max = a;
	}else if (b>a && b>c){
		max =b;
	}else{
		max = c;
	}
	printf("thu tu tang dan : %d %d %d", min , (a+b+c-min-max), max);
	return 0;
} 
