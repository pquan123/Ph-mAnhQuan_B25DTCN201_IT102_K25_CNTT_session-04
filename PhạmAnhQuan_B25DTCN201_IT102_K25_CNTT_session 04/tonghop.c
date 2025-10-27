#include<stdio.h>
#include<time.h>
int main(){
	int yearbirth;
	float point;
	printf("enter yearbirth");
	scanf("%f",&yearbirth);
	int age=2025-yearbirth;
	if(age>18){
	printf("du tuoi");
	}
	else;
	printf("khong du tuoi\n");
	int diem;
	printf("nhap diem");
	scanf("%f",&diem);
	if(diem<5){
	printf("yeu");
	}
	else if(diem>=5&&diem<=6.4){
	printf("trung binh");
	}
	else if(diem>=6.5&&diem<=7.9){
	printf("kha");
	}
	else;
	printf("gioi");
	
	
	return 0;
}	
