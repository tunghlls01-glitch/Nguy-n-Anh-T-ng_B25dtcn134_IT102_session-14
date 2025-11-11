#include <stdio.h>

int mang[100];
int kich_thuoc = 0;

void nhap_mang() {
    printf("Nhap phan tu: ");
    scanf("%d", &kich_thuoc);

    printf("Nhap %d phan tu:\n", kich_thuoc);
    for (int i = 0; i < kich_thuoc; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }
}

void in_mang() {
    if (kich_thuoc == 0) {
        printf("Mang rong!\n");
        return;
    }

    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < kich_thuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
}

void them_phan_tu() {
    if (kich_thuoc >= 100) {
        printf("Mang da day!\n");
        return;
    }

    int vitri, giatri;
    printf("Nhap vi tri them (0 den %d): ", kich_thuoc);
    scanf("%d", &vitri);

    if (vitri < 0 || vitri > kich_thuoc) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap gia tri: ");
    scanf("%d", &giatri);

    for (int i = kich_thuoc; i > vitri; i--) {
        mang[i] = mang[i - 1];
    }

    mang[vitri] = giatri;
    kich_thuoc++;
    printf("Ða them phan tu thanh cong!\n");
}

void sua_phan_tu() {
    if (kich_thuoc == 0) {
        printf("Mang rong!\n");
        return;
    }

    int vitri, giatri;
    printf("Nhap vi tri can xoa (0 den %d): ", kich_thuoc - 1);
    scanf("%d", &vitri);

    if (vitri < 0 || vitri >= kich_thuoc) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap gia tri moi: ");
    scanf("%d", &giatri);

    mang[vitri] = giatri;
    printf("Ða sua phan tu thanh cong!\n");
}

void xoa_phan_tu() {
    if (kich_thuoc == 0) {
        printf("Mang rong!\n");
        return;
    }

    int vitri;
    printf("Nhap vi tri can xoa (0 den %d): ", kich_thuoc - 1);
    scanf("%d", &vitri);

    if (vitri < 0 || vitri >= kich_thuoc) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = vitri; i < kich_thuoc - 1; i++) {
        mang[i] = mang[i + 1];
    }

    kich_thuoc--;
    printf("Ða xoa phan tu thanh cong!\n");
}

void sap_xep_tang() {
    for (int i = 0; i < kich_thuoc - 1; i++) {
        for (int j = i + 1; j < kich_thuoc; j++) {
            if (mang[i] > mang[j]) {
                int tam = mang[i];
                mang[i] = mang[j];
                mang[j] = tam;
            }
        }
    }
    printf("Mang da duoc sap xep tang dan!\n");
}

void sap_xep_giam() {
    for (int i = 0; i < kich_thuoc - 1; i++) {
        for (int j = i + 1; j < kich_thuoc; j++) {
            if (mang[i] < mang[j]) {
                int tam = mang[i];
                mang[i] = mang[j];
                mang[j] = tam;
            }
        }
    }
    printf("Mang da duoc sap xep giam dan!\n");
}

// Tìm ki?m tuy?n tính
void tim_tuyen_tinh() {
    if (kich_thuoc == 0) {
        printf("Mang rong!\n");
        return;
    }

    int giatri, timthay = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &giatri);

    printf("Gia tri tim thay tai vi tri: ");
    for (int i = 0; i < kich_thuoc; i++) {
        if (mang[i] == giatri) {
            printf("%d ", i);
            timthay = 1;
        }
    }

    if (!timthay) {
        printf("Khong tim thay!");
    }
    printf("\n");
}

void tim_nhi_phan() {
    if (kich_thuoc == 0) {
        printf("Mang rong!\n");
        return;
    }

    sap_xep_tang();

    int giatri;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &giatri);

    int trai = 0, phai = kich_thuoc - 1;
    int timthay = 0;

    while (trai <= phai) {
        int giua = (trai + phai) / 2;
        if (mang[giua] == giatri) {
            printf("Tim thay gia tri tai vi tri %d\n", giua);
            timthay = 1;
            break;
        } else if (mang[giua] < giatri) {
            trai = giua + 1;
        } else {
            phai = giua - 1;
        }
    }

    if (!timthay) {
        printf("Khong tim thay gia tri!\n");
    }
}

void menu_sap_xep() {
    int chon;
    printf("\n--- MENU SAP XEP ---\n");
    printf("1. Sap xep tang dan\n");
    printf("2. Sap xep gam dan\n");
    printf("Nhap lua chon: ");
    scanf("%d", &chon);

    switch (chon) {
        case 1:
            sap_xep_tang();
            break;
        case 2:
            sap_xep_giam();
            break;
        default:
            printf("Lua chon khong hop le!\n");
    }
}

void menu_tim_kiem() {
    int chon;
    printf("\n--- MENU TIM KIEM ---\n");
    printf("1. Tim kiem tuyen tinh\n");
    printf("2. Tim kiem nhi phan\n");
    printf("Nhap lua chon: ");
    scanf("%d", &chon);

    switch (chon) {
        case 1:
            tim_tuyen_tinh();
            break;
        case 2:
            tim_nhi_phan();
            break;
        default:
            printf("Lua chon khong hop le!\n");
    }
}

int main() {
    int chon;

    do {
        printf("\n===== MENU CHINH =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep mang\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: nhap_mang(); break;
            case 2: in_mang(); break;
            case 3: them_phan_tu(); break;
            case 4: sua_phan_tu(); break;
            case 5: xoa_phan_tu(); break;
            case 6: menu_sap_xep(); break;
            case 7: menu_tim_kiem(); break;
            case 8: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (chon != 8);

    return 0;
}
