#include <stdio.h>

int main() {

    float canh_day;
    float chieu_cao;
    float dien_tich;

    
    printf("Nhap do dai canh day cua tam giac: ");
    if (scanf("%f", &canh_day) != 1) {
        printf("Loi: Gia tri nhap vao khong hop le.\n");
        return 1;
    }

    printf("Nhap chieu cao cua tam giac: ");
    if (scanf("%f", &chieu_cao) != 1) {
        printf("Loi: Gia tri nhap vao khong hop le.\n");
        return 1;
    }

   
    dien_tich = (canh_day * chieu_cao) / 2.0;
   
    printf("\n");
    printf("Dien tich tam giac la: %.2f\n", dien_tich);

    return 0;
}
