#include <stdio.h>

int main() {
    
    float toan, van, anh;
    float tong_diem;
    float diem_trung_binh;

   
    printf("Nhap diem Toan: ");
    if (scanf("%f", &toan) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }

    printf("Nhap diem Van: ");
    if (scanf("%f", &van) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }

    printf("Nhap diem Anh: ");
    if (scanf("%f", &anh) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }

   
    tong_diem = toan + van + anh;

    
    diem_trung_binh = tong_diem / 3.0;

    printf("\n--- Ket Qua Hoc Tap ---\n");
    printf("Tong diem cua 3 mon la: %.2f\n", tong_diem);
    printf("Diem trung binh (DTB) la: %.2f\n", diem_trung_binh);

    return 0;
}
