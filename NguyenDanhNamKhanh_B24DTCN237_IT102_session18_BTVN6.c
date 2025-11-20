#include <stdio.h>
int timKiem(int arr[], int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == giaTri) {
            return 1;
        }
    }
    return -1; 
}

int main() {
    int mang[] = {3, 7, 2, 9, 5, 10};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);
    int giaTriCanTim;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &giaTriCanTim);
    int viTri = timKiem(mang, kichThuoc, giaTriCanTim);
    if (viTri != -1) {
        printf("Gia tri %d duoc tim thay tai vi tri %d trong mang.\n", giaTriCanTim, viTri);
    } else {
        printf("Khong tim thay gia tri %d trong mang.\n", giaTriCanTim);
    }

    return 0;
}