#include <stdio.h>

int main() {
    int n, i;
    int count_chan = 0; 
    int count_le = 0;  

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]); 
            count_chan++;        
        }
    }
    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]); 
            count_le++;         
        }
    }
    printf("\n\nTong so chan = %d", count_chan);
    printf("\nTong so le = %d", count_le);
    printf("\n"); 

    return 0;
}

