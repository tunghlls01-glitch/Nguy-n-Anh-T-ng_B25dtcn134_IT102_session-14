#include <stdio.h>

long long tinh_giai_thua(int so) {
    long long giai_thua = 1;
    
    for (int i = 1; i <= so; i++) {
        giai_thua *= i;
    }
    
    return giai_thua;
}

int main() {
    int so;
    
    printf("Nhap mot so: ");
    scanf("%d", &so);
    
    long long ket_qua = tinh_giai_thua(so);
    printf("Giai thua cua %d là: %lld\n", so, ket_qua);
    
    return 0;
}
