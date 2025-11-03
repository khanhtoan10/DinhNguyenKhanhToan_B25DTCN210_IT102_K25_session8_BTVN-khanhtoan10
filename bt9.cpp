#include <stdio.h>

int main() {
    int rows, cols;

    // Nh?p s? hàng và c?t
    printf("Nhap so hang: ");
    scanf("%d", &rows);
    printf("Nhap so cot: ");
    scanf("%d", &cols);

    int arr[rows][cols];

    // Nh?p t?ng ph?n t? c?a m?ng
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Nhap phan tu tai [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // In toàn b? m?ng dý?i d?ng ma tr?n
    printf("\nMang sau khi nhap la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    // In các ph?n t? n?m trên ðý?ng biên theo th? t? vi?n ma tr?n
    printf("\nCac phan tu cua mang nam tren duong bien la:\n");

    // Hàng ð?u tiên
    for (int j = 0; j < cols; j++) {
        printf("%d ", arr[0][j]);
    }

    // C?t cu?i cùng (tr? hàng ð?u và hàng cu?i)
    for (int i = 1; i < rows - 1; i++) {
        printf("%d ", arr[i][cols - 1]);
    }

    // Hàng cu?i cùng (n?u có nhi?u hõn 1 hàng)
    if (rows > 1) {
        for (int j = cols - 1; j >= 0; j--) {
            printf("%d ", arr[rows - 1][j]);
        }
    }

    // C?t ð?u tiên (tr? hàng ð?u và hàng cu?i)
    for (int i = rows - 2; i > 0; i--) {
        printf("%d ", arr[i][0]);
    }

    printf("\n");
    return 0;
}

