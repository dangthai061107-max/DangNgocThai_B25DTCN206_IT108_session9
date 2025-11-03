#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) {
        return 0; 
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}
int main() {
    int n, i;
    int sum_primes = 0; 
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (isPrime(arr[i]) == 1) {
            printf("%d ", arr[i]); 
            sum_primes += arr[i];
        }
    }
    printf("\nTong cac so nguyen to = %d\n", sum_primes);
    return 0;
}

