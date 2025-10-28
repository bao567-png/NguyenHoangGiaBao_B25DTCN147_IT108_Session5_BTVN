#include <stdio.h>
int main(){
    float hsl,luong,thuong = 0,phuCap;
    int ngay,chucvu;
    printf("Nhap he so luong: ");
    scanf("%f", &hsl);
    printf("Nhap so ngay cong: ");
    scanf("%d",&ngay);
    printf("Nhap chuc vu (NV,To truong,QL): ");
    scanf("%d", &chucvu);
    switch (chucvu){
        case 1: phuCap = 500000; break;
        case 2: phuCap = 1000000; break;
        case 3: phuCap = 2000000; break;
        default: printf("Chuc vu khong hop le \n"); return 0;
    }
    if (ngay > 26) thuong = (ngay - 26) * 200000;
    luong = ngay * 160000 * hsl + phuCap + thuong;
    printf("Luong = %.0f VND\n", luong);
    return 0;
}

