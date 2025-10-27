#include<stdio.h>
int main(){
	int a,b;
	printf("Nhap vao so cu :");
	scanf("%d",&a);
	printf("Nhap vao so moi :");
	scanf("%d",&b);
	int c = b - a;
	if (0 <= c && c < 50){
		printf("Tien dien 1 la : %d",c*10000);
	} else if ( 50<=c && c <100) {
		printf("Tien dien 2 la : %d",(50*10000) + (c-50)*15000);
	} else if ( 100<= c && c <150) {
		printf("Tien dien 3 la : %d",50*10000 + 50*15000 + (c-100)*20000);
	} else if ( 150<= c && c <200) {
		printf("Tien dien 4 la : %d",50*10000 + 50*15000 + 50*20000 + (c-150)*25000);
	} else if (  c >= 200) {
		printf("Tien dien 5 la : %d",50*10000 + 50*15000 + 50*20000 + 50*20000 + (c-200)*30000 );
	}
	return 0;
}
