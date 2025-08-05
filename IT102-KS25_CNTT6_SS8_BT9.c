#include <stdio.h>
int main() {
    int n, m;
    printf("Nhap so hang va so cot cho 1 mang:");
    scanf("%d %d", &n, &m);
    int arr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("array[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Cac gia tri o duong bien ma tran la:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
                printf("%d\t ", arr[i][j]);
            }else {
                printf(" \t ");
            }
        }
        printf("\n");
    }
}