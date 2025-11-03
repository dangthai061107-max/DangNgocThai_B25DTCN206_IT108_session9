#include <stdio.h>
int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j;
    int maxFrequency = 0;      
    int mostFrequentElement;  //thay giao xem tieng anh dung khong thay 
    printf("Input: ");
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(",");
        }
    }
    printf("\n");
    for ( i = 0; i < n; i++) {
        
        int currentFrequency = 0; 
        for ( j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                currentFrequency++;
            }
        }
        if (currentFrequency > maxFrequency) {
            maxFrequency = currentFrequency;    
            mostFrequentElement = arr[i]; 
        }
    }
    printf("Output: %d\n", mostFrequentElement);
    printf("(Phan tu %d xuat hien %d lan)\n", mostFrequentElement, maxFrequency);
    return 0;
}

