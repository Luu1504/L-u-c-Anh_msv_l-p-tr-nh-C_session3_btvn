
#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S;
    
    printf("Nhap a = ");
    scanf("%d", &a);
    printf("Nhap b = ");
    scanf("%d", &b);
    
    
    if (a <= 0 || b <= 0) {
        printf("Loi: a va b phai la so nguyen duong!\n");
        return 1;
    }
    
    double part1 = sqrt(a * a + b * b) / (a + b);
    double part2 = (sqrt(a) + sqrt(b)) / (a * b);
    
    S = part1 + part2;
    
    printf("S = %.2f\n", S);
    
    return 0;
}

