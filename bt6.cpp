#include <stdio.h>

int main() {
    int arr[5] = {1, 4, 7, 10, 13};

    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            arr[i] += 3;
        } else {
            arr[i] += 2;
        }
    }

    printf("Mang sau khi thay doi la:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

