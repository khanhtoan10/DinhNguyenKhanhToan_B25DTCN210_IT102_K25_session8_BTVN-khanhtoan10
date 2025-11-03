#include <stdio.h>

int main() {
    int arr[5] = {2, 4, 6, 8, 10};

    int co_so_chan = 0;

    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            co_so_chan = 1;
            break;
        }
    }

    if (co_so_chan) {
        printf("Mang co chua so chan.\n");
    } else {
        printf("Mang khong chua so chan.\n");
    }

}



