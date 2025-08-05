#include <stdio.h>

int main() {
    int arr[5] = {11,20,31,40,24};
    int max = arr[0];
    int min = arr[0];
    for (int i = 0; i < 5; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
        if (min > arr[i]) {
            min = arr[i];
        }
    }
    printf("So nho nhat va lon nhat trong mang la: %d & %d", min, max);
}
