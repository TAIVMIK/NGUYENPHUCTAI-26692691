#include <stdio.h>

void daoMang(int mang[], int soluong) {
    int phai = soluong -1;
    for (int trai = 0; trai < phai; trai ++) {
        int temp = mang[phai];
        mang[phai] = mang[trai];
        mang[trai] = temp;
        phai--;
    }
}
int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int soluong = 5;
    printf ("Chua Dao: ");
    for (int thutu = 0; thutu < soluong; thutu ++) {
        printf("%d ", a[thutu]);      
    }
    printf("\nDao: ");
    daoMang(a, soluong);
    for (int thutu = 0; thutu < soluong; thutu ++) {
        printf("%d ", a[thutu]);
    }
    printf("\n");
return 0;
}