#include <stdio.h>
int main() {
    int kWh, loai;
    float tien = 0, phuphi,tongtien;
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &kWh);
    printf("Nhap loai ho (Gia dinh, Kinh doanh, San xuat): ");
    scanf("%d", &loai);
    if (kWh <= 50)
        tien = kWh * 1500;
    else if (kWh <= 100)
        tien = 50 * 1500 + (kWh - 50) * 2000;
    else if (kWh <= 200)
        tien = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    else
        tien = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    switch (loai) {
        case 1: phuphi = tien * 0.05; break;
        case 2: phuphi = tien * 0.10; break;
        case 3: phuphi = tien * 0.08; break;
        default:
            printf("Loai ho khong hop le!\n");
            return 0;
    }
    tongtien = tien + phuphi;
    printf("Tien dien phai tra: %.0f VND\n", tongtien);
    return 0;
}

