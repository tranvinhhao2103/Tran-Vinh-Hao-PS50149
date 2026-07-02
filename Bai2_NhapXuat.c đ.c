#include <stdio.h>

int main() {
    char mssv[30];
    char hoten[100];
    int namsinh;
    float diemTB;
    int tuoi;

    // Nhập dữ liệu
    printf("Nhap ma so sinh vien: ");
    scanf("%s", mssv);

    printf("Nhap ho va ten: ");
    scanf(" %[^\n]", hoten);

    printf("Nhap nam sinh: ");
    scanf("%d", &namsinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    // Tính tuổi
    tuoi = 2026 - namsinh;

    // Xuất dữ liệu
    printf("\nMa so sinh vien: %s", mssv);
    printf("\nHo Va Ten: %s", hoten);
    printf("\nNam sinh: %d", namsinh);
    printf("\nTuoi: %d", tuoi);
    printf("\nDiem Trung Binh: %.2f\n", diemTB);

    return 0;
}