#include <stdio.h>

int main() {
    int n;          
    int sum = 0;   
    int temp_n;    

    printf("Nhap vao mot so nguyen co 4 chu so: ");
    if (scanf("%d", &n) != 1 || n < 1000 || n > 9999) {
        printf("Loi: Vui long nhap dung mot so nguyen co 4 chu so.\n");
        return 1;
    }

    temp_n = n; 
    
    sum += temp_n % 10;
    temp_n /= 10; 

   
    sum += temp_n % 10;
    temp_n /= 10; 
    sum += temp_n % 10;
    temp_n /= 10; 

    
    sum += temp_n % 10;
    
    printf("Tong cac chu so cua %d la: %d\n", n, sum);

    return 0;
}
