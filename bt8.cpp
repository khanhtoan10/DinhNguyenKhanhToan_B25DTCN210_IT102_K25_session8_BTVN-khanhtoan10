#include <stdio.h>

int main() {
    int all, inn;

    printf("Nhap so hang: ");
    scanf("%d", &all);
    printf("Nhap so cot: ");
    scanf("%d", &inn);

    int arr[all][inn];

    for (int i = 0; i < all; i++) {
        for (int j = 0; j < inn; j++) {
            printf("Nhap phan tu tai [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Ma tran vua nhap la:\n");
    for (int i = 0; i < all; i++) {
        for (int j = 0; j < inn; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

}

