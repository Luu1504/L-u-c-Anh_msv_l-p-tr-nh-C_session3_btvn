#include <stdio.h>

int main() {
    int n;          
    int so_nghich_dao = 0; 
    int temp_n;     

  
    printf("Nhap mot so nguyen co 4 chu so: ");
   
    if (scanf("%d", &n) != 1 || n < 1000 || n > 9999) {
        printf("Loi: Vui long nhap dung mot so nguyen co 4 chu so.\n");
        return 1;
    }

    temp_n = n; 
    so_nghich_dao = so_nghich_dao * 10 + (temp_n % 10);
    temp_n = temp_n / 10; 
    
    so_nghich_dao = so_nghich_dao * 10 + (temp_n % 10);
    temp_n = temp_n / 10; 

    
    so_nghich_dao = so_nghich_dao * 10 + (temp_n % 10);
    temp_n = temp_n / 10;

    so_nghich_dao = so_nghich_dao * 10 + (temp_n % 10);

    printf("So nghich dao la: %d\n", so_nghich_dao);

    return 0;
}
