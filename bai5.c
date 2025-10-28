#include<stdio.h>
int main(){
	int tuoi;
	int giave = 20000;

	float sotien;
	printf("Nhap Tuoi : ");
	scanf("%d",&tuoi);
	if(tuoi < 0 || tuoi >121){
		printf("Tuoi khong hop le ");
	}
	else if(tuoi<6){
		sotien = giave * 0;
		
	}
	else if (tuoi <=18){
		sotien = giave * 0.5;
		
	}
	else if (tuoi <=60){
		sotien = giave;
		
	}
	else {
		sotien = giave * 0.7;
		
	}
	printf("so tien ve : %.0f VND\n", sotien);
	return 0;
}
