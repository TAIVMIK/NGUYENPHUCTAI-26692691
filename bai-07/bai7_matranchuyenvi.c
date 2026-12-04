#include <stdio.h>

int main() {
    int sohang = 2;
    int socot = 3;
    int A[2][3] = {
        {10, 20, 30},
        {40, 70, 60},
    };
    int B[3][2];
    for (int hang = 0; hang < sohang; hang ++) {
        for (int cot = 0; cot < socot; cot ++) {
            printf("%d ", A[hang][cot]);
            B[cot][hang] = A[hang][cot];
        }
        printf ("\n");
    }
    printf ("\n");
    for (int cot = 0; cot <socot; cot ++) {
        for (int hang = 0; hang < sohang; hang ++) {
            printf("%d ", B[cot][hang]);
        }
        printf ("\n");
    }
    return 0;
}