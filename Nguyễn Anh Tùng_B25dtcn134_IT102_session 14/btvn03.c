#include <stdio.h>

void in_mang(int mang[], int kich_thuoc) {
    for (int i = 0; i < kich_thuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
}

int main() {
    int kich_thuoc;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &kich_thuoc);
    
    int mang[kich_thuoc];
    
    printf("Nhap %d phan tu:\n", kich_thuoc);
    for (int i = 0; i < kich_thuoc; i++) {
        printf("phan tu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }
    
    printf("Cac phan tu trong mang la: ");
    in_mang(mang, kich_thuoc);
    
    return 0;
}
