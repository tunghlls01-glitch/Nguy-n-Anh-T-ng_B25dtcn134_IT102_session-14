#include <stdio.h>

int kiem_tra_so_hoan_hao(int so) {
    if (so < 1) {
        return 0; 
    }
    
    int tong = 0;
    for (int i = 1; i <= so / 2; i++) {
        if (so % i == 0) {
            tong += i;
        }
    }
    
    if (tong == so) {
        return 1; 
    } else {
        return 0; 
    }
}

int main() {
    int so_thu_nhat, so_thu_hai;
    
    printf("Nhap so thu nhat: ");
    scanf("%d", &so_thu_nhat);
    
    printf("Nhap so thu hai: ");
    scanf("%d", &so_thu_hai);
    
    int kq1 = kiem_tra_so_hoan_hao(so_thu_nhat);
    int kq2 = kiem_tra_so_hoan_hao(so_thu_hai);
    
    if (kq1 == 1) {
        printf("%d là so hoan hao.\n", so_thu_nhat);
    } else {
        printf("%d không phai la so hoan hao.\n", so_thu_nhat);
    }
    
    if (kq2 == 1) {
        printf("%d là so hoan hao.\n", so_thu_hai);
    } else {
        printf("%d khong phai la so hoan hao.\n", so_thu_hai);
    }
    
    return 0;
}

