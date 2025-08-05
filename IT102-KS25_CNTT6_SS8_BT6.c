#include <stdio.h>
int main() {
    int array[5] = {11, 2, 3, 10, 5};
    for (int i = 0; i < 5; i++) {
        if (array[i] % 2 == 0) {
            array[i] = array[i] + 3;
        }else {
            array[i] = array[i] + 2;
        }
    }
    for (int i = 0; i < 5; i++) {
        printf("[%d]\t", array[i]);
    }
}