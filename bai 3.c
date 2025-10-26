#include <stdio.h>
#include <math.h> 

int main() {
   
    double r; 
    double chu_vi; 
    double dien_tich; 

    
    printf("Nhap ban kinh hinh tron: ");

   
    if (scanf("%lf", &r) != 1) {
        printf("Loi: Gia tri nhap vao khong hop le.\n");
        return 1; 
    }

    
    chu_vi = 2 * M_PI * r;

    
    dien_tich = M_PI * r * r;
   
    printf("Chu vi = %.2f\n", chu_vi);
    printf("Dien tich = %.2f\n", dien_tich);

    return 0;
}
