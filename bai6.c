#include <stdio.h>

int main() {
    int n, i, x;
    
    printf("Nhap so phan tu cua mang (n): ");
    scanf("%d", &n);
    int arr[n];
    printf("Bat dau nhap cac phan tu:\n");
    for (i = 0; i < n; i++) {
        printf("  Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nNhap gia tri can tim (x): ");
    scanf("%d", &x);
    int timThay = 0; 
    printf("\n--- Ket qua tim kiem ---\n");
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay %d tai vi tri thu: %d\n", x, i + 1);
            timThay = 1; 
        }
    }
    if (timThay == 0) {
        printf("Khong tim thay gia tri %d trong mang.\n", x);
    }

    return 0;
}

