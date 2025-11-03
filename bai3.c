#include <stdio.h>

int main() {
    int n; 
    int i; 
    printf("Nhap so phan tu cua mang (n): ");
    scanf("%d", &n);

    int arr[n]; 

    printf("Bat dau nhap cac phan tu cho mang:\n");
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1); 
        scanf("%d", &arr[i]); 
    }

    printf("Cac phan tu ban vua nhap la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    printf("\n"); 

    return 0; 
}
