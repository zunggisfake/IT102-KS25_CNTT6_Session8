#include <stdio.h>

int main() {
    int array[5];
    for (int i = 0; i < 5; i++) {
        printf("Nhap vao phan tu thu %d:", i + 1);
        scanf("%d", &array[i]);
    }
    for (int i = 0; i < 5; i++) {
        printf("[%d]\t", array[i]);
    }
    return 0;
}
