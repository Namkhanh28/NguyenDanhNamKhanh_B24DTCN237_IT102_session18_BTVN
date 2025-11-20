#include <stdio.h>

// Hàm sắp xếp mảng theo thứ tự tăng dần
void sapXepTangDan(int *arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                // Hoán đổi giá trị
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    // Khai báo và gán giá trị cho mảng
    int mang[] = {8, 3, 5, 1, 9, 4};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);

    // Gọi hàm sắp xếp
    sapXepTangDan(mang, kichThuoc);

    // In mảng sau khi sắp xếp
    printf("Mang sau khi sap xep tang dan:\n");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}