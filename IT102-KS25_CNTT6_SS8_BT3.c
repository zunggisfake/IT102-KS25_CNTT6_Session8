#include <stdio.h>
int main() {
    int array[5] = {1,7,10,9,5};
    int count = 1;
    for (int i = 0; i < 5; i++) {
        if (array[i] % 2 ==0) {
            printf("[%d]\t", array[i]);
            count = 0;
        }
    }
    if (count) {
        printf("Mang khong co so chan nao");
    }
}