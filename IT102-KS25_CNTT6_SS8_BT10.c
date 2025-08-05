#include <stdio.h>

int main() {
    int n;
    printf("Nhap vao do dai cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu vi tri %d: ", i);
        scanf("%d", &arr[i]);
    }
    printf("Cac so nguyen to co trong mang la:\n");
    for (int i = 0; i < n; i++) {
        if (arr[i] < 2) continue;

        int primeNumber = 1;
        for (int j = 2; j <= arr[i] && arr[i] != j; j++) {
            if (arr[i] % j == 0) {
                primeNumber = 0;
                break;
            }
        }
        if (primeNumber) {
            printf("%d ", arr[i]);
        }
    }
}
