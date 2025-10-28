#include <stdio.h>

int main() {
    float heSoLuong, luong, thuong = 0;
    int ngayCong, chucVu;
    float phuCap = 0;


    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &ngayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);


    if (chucVu == 1) {
        phuCap = 500000;
    } else if (chucVu == 2) {
        phuCap = 1000000;
    } else if (chucVu == 3) {
        phuCap = 2000000;
    } else {
        printf("Chuc vu khong hop le!\n");
        return 0;
    }

    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
     } else {
        thuong = 0;
    }

    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;

    printf("\n KET QUA TINH LUONG ");
    printf("\nHe so luong: %.2f\n", heSoLuong);
    printf("So ngay cong: %d\n", ngayCong);
    printf("Phu cap: %.0f VND\n", phuCap);
    printf("Thuong: %.0f VND\n", thuong);
    printf("Tong luong: %.0f VND\n", luong);

    return 0;
}

