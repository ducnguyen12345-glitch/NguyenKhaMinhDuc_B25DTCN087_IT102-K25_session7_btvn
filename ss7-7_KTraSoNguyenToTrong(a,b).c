#include <stdio.h>
#include <math.h>

int is_prime(int x) {
    if (x < 2) return 0;               
    if (x == 2) return 1;              
    if (x % 2 == 0) return 0;          

    int r = (int)sqrt(x);              
    for (int d = 3; d <= r; d += 2) {  
        if (x % d == 0) return 0;      
    }
    return 1;                          
}

int main() {
    int a, b;
    printf("Nhap a va b: ");
    if (scanf("%d %d", &a, &b) != 2) return 0;

    if (a > b) {                       
        int tmp = a;
        a = b;
        b = tmp;
    }

    printf("Cac so nguyen to trong doan [%d, %d]:\n", a, b);
    for (int x = a; x <= b; x++) {
        if (is_prime(x)) {
            printf("%d ", x);
        }
    }
    printf("\n");
    return 0;
}

