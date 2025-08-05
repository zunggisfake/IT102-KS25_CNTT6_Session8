#include <stdio.h>
int main() {
    int array[5] = {6,8,3,4,5};
    int length = sizeof(array)/sizeof(array[0]);
    printf("Do dai cua mang la: %d\n", length);
    for (int i = 0; i < length; i++) {
        printf("[%d]\n", array[i]);
    }
}