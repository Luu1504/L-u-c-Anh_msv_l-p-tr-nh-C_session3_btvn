#include <stdio.h>
#include <math.h> 

int main() {
    int a, b;
    double S;
    
    printf("Nhap a: ");
    if (scanf("%d", &a) != 1 || a <= 0) {
        printf("Loi: Vui long nhap mot so nguyen duong a.\n");
        return 1;
    }
    printf("Nhap b: ");
    if (scanf("%d", &b) != 1 || b <= 0) {
        printf("Loi: Vui long nhap mot so nguyen duong b.\n");
        return 1;
    }

    double da = (double)a;
    double db = (double)b;


    double term1_inner = db + 1.0; 
    double term1 = sqrt(da + sqrt(db) + 1.0);

    double inner_sqrt = sqrt(da * da + db * db);
    
    
    double term2 = sqrt(db + inner_sqrt);

    S = term1 + term2;

   
    printf("Output: S = %.2f\n", S);

    return 0;
}
