#include<stdio.h>
int main(){
	int ngay , thang , nam;
	printf("ngay = ");
	scanf("%d",&ngay);
	printf("thang = ");
	scanf("%d",&thang);
	printf("nam = ");
	scanf("%d",&nam);
	int nam_nhuan = ((nam%4==0 && nam%100!=0) || (nam%400==0));
	switch(thang){
		case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12:
		        if ( ngay < 1 || ngay >31){
		       	    printf("Ngay thang nam khong hop le");
			    }else{
			   	    printf("Ngay thang nam hop le");
			   }
			   break;
		case 4 : case 6 : case 9 : case 11:
			    if (ngay<1 || ngay > 30){
			    	printf ("Ngay thang nam khong hop le");
				}else{
					printf("Ngay thang nam hop le");
				}
				break;
		case 2:
			if (nam_nhuan){
				if ( ngay < 1 || ngay >29){
					printf("Ngay thang nam khong hop le");
				}else{
					printf("Ngay thang nam hop le");
			    }
			}else{
				if (ngay<1 || ngay > 28){
					printf("Ngay thang nam khong hop le");
				}else{
					printf("Ngay thang nam hop le");
				}
			}
			break;
		}
    return 0;
}

