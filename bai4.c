#include<stdio.h>
int main(){
	float thunhap,thue;
	printf("So tien ");
	scanf("%f",&thunhap);
	if(thunhap <=5){
		thue = thunhap*0,05;
}
    else if(thunhap <=10){
    	thue = thunhap*0.10;
	}
	else{
		thue = thunhap*0.15;
	}
	printf("Thue thu nhap phai dong : %.2f\n",thue);
	
	return 0;
}
