#include <stdio.h>
int tinhTong(int *a, int *b, int *ketQua) {
    *ketQua = *a + *b;  
}

int main() {
    int x = 7;
    int y = 5;
    int result = 0;
    tinhTong(&x, &y, &result);
    printf("Tong cua %d va %d la: %d\n", x, y, result);

    return 0;
}