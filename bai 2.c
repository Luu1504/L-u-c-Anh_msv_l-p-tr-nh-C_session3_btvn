#include <stdio.h>

int main() {

    float celsius;
    float fahrenheit;

    
    printf("Nhap vao nhiet do theo do Celsius (C): ");

   
    if (scanf("%f", &celsius) != 1) {
        printf("Loi: Gia tri nhap vao khong hop le.\n");
        return 1; 
    }

   
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

   
    printf("\n"); 
    printf("Nhiet do %.2f do Celsius (C) tuong duong voi %.2f do Fahrenheit (F).\n", celsius, fahrenheit);

    return 0; 
}
