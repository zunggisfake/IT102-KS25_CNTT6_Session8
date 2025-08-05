#include <stdio.h>
int main() {
    int n;
    printf("Nhap vao so phan tu co trong mang: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) {
            printf("Phan tu phai la so le! Vui long nhap lai\n");
            i--;
        }
    }
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
}