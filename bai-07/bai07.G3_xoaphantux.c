#include <stdio.h>

void xoaphantu(int a[], int *soluong) {
    int x = 10;
    int g = 0;
    for(int i = 0; i < *soluong ; i++) {
        if (a[i] != x) {
            a[g] = a[i];
            g ++;
        }
    }
    *soluong = g;
}

int main() {
    int a [6] = {10, 20, 10, 30, 10, 40};
    int soluong = 6;
    printf ("Truoc khi xoa: ");
    for (int i = 0; i < soluong; i++) {
        printf("%d ", a [i]);
    }
    printf("\n");
    xoaphantu(a, &soluong);
    printf("Sau khi xoa: ");
    for (int k = 0; k < soluong; k ++) {
        printf("%d ", a[k]);
    }
    printf("\n");

    return 0;
}