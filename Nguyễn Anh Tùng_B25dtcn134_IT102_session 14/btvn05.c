#include <stdio.h>

int tim_lon_nhat(int mang[], int kich_thuoc) {
    int lon_nhat = mang[0];
    
    for (int i = 1; i < kich_thuoc; i++) {
        if (mang[i] > lon_nhat) {
            lon_nhat = mang[i];
        }
    }
    
    return lon_nhat;
}

int main() {
    int kich_thuoc;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &kich_thuoc);
    
    int mang[kich_thuoc];
    
    printf("Nhap %d phan tu:\n", kich_thuoc);
    for (int i = 0; i < kich_thuoc; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }
    
    int gia_tri_lon_nhat = tim_lon_nhat(mang, kich_thuoc);
    printf("Giá tr? l?n nh?t trong m?ng là: %d\n", gia_tri_lon_nhat);
    
    return 0;
}
