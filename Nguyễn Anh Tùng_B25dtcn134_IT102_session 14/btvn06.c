#include <stdio.h>

int kiem_tra_nguyen_to(int so) {
    if (so < 2) {
        return 0; 
    }
    
    for (int i = 2; i * i <= so; i++) {
        if (so % i == 0) {
            return 0;
        }
    }
    
    return 1;
}

int main() {
    int so;
    
    printf("Nhap mot so: ");
    scanf("%d", &so);
    
    int ket_qua = kiem_tra_nguyen_to(so);
    
    if (ket_qua == 1) {
        printf("%d là so nguyen to.\n", so);
    } else {
        printf("%d không phai la so nguyen to.\n", so);
    }
    
    return 0;
}

