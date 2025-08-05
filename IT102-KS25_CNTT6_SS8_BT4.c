#include <stdio.h>

int main() {
    int n;
    printf("Nhap vao do dai cua mang:");
    scanf("%d", &n);
    int array[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap vao so thu %d:", i + 1);
        scanf("%d", &array[i]);
    }
    for (int i = 0; i < n; i++) {
        printf("[%d]\t", array[i]);
    }
}
