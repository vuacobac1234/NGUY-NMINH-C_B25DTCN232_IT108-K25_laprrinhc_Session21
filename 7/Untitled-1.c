#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char maSach[20];
    char tenSach[100];
    char tacGia[50];
    float giaTien;
    char theLoai[50];
} Sach;

Sach danhSach[MAX];
int soLuong = 0;

void nhapThongTinSach() {
    printf("Nhap so luong sach: ");
    scanf("%d", &soLuong);
    getchar();
    for (int i = 0; i < soLuong; i++) {
        printf("Sach %d:\n", i + 1);
        printf("Ma sach: "); fgets(danhSach[i].maSach, sizeof(danhSach[i].maSach), stdin);
        danhSach[i].maSach[strcspn(danhSach[i].maSach, "\n")] = 0;

        printf("Ten sach: "); fgets(danhSach[i].tenSach, sizeof(danhSach[i].tenSach), stdin);
        danhSach[i].tenSach[strcspn(danhSach[i].tenSach, "\n")] = 0;

        printf("Tac gia: "); fgets(danhSach[i].tacGia, sizeof(danhSach[i].tacGia), stdin);
        danhSach[i].tacGia[strcspn(danhSach[i].tacGia, "\n")] = 0;

        printf("Gia tien: "); scanf("%f", &danhSach[i].giaTien); getchar();

        printf("The loai: "); fgets(danhSach[i].theLoai, sizeof(danhSach[i].theLoai), stdin);
        danhSach[i].theLoai[strcspn(danhSach[i].theLoai, "\n")] = 0;
    }
}

void hienThiSach() {
    printf("\n--- Danh sach sach ---\n");
    for (int i = 0; i < soLuong; i++) {
        printf("Ma: %s | Ten: %s | Tac gia: %s | Gia: %.2f | The loai: %s\n",
               danhSach[i].maSach, danhSach[i].tenSach, danhSach[i].tacGia,
               danhSach[i].giaTien, danhSach[i].theLoai);
    }
}

void themSachTaiViTri() {
    if (soLuong >= MAX) {
        printf("Danh sach da day!\n");
        return;
    }
    int viTri;
    printf("Nhap vi tri muon them (0-%d): ", soLuong);
    scanf("%d", &viTri); getchar();
    if (viTri < 0 || viTri > soLuong) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    Sach sachMoi;
    printf("Ma sach: "); fgets(sachMoi.maSach, sizeof(sachMoi.maSach), stdin);
    sachMoi.maSach[strcspn(sachMoi.maSach, "\n")] = 0;

    printf("Ten sach: "); fgets(sachMoi.tenSach, sizeof(sachMoi.tenSach), stdin);
    sachMoi.tenSach[strcspn(sachMoi.tenSach, "\n")] = 0;

    printf("Tac gia: "); fgets(sachMoi.tacGia, sizeof(sachMoi.tacGia), stdin);
    sachMoi.tacGia[strcspn(sachMoi.tacGia, "\n")] = 0;

    printf("Gia tien: "); scanf("%f", &sachMoi.giaTien); getchar();

    printf("The loai: "); fgets(sachMoi.theLoai, sizeof(sachMoi.theLoai), stdin);
    sachMoi.theLoai[strcspn(sachMoi.theLoai, "\n")] = 0;

    for (int i = soLuong; i > viTri; i--) {
        danhSach[i] = danhSach[i - 1];
    }
    danhSach[viTri] = sachMoi;
    soLuong++;
}

void xoaSachTheoMa() {
    char ma[20];
    printf("Nhap ma sach can xoa: ");
    fgets(ma, sizeof(ma), stdin);
    ma[strcspn(ma, "\n")] = 0;

    for (int i = 0; i < soLuong; i++) {
        if (strcmp(danhSach[i].maSach, ma) == 0) {
            for (int j = i; j < soLuong - 1; j++) {
                danhSach[j] = danhSach[j + 1];
            }
            soLuong--;
            printf("Da xoa sach.\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void capNhatSachTheoMa() {
    char ma[20];
    printf("Nhap ma sach can cap nhat: ");
    fgets(ma, sizeof(ma), stdin);
    ma[strcspn(ma, "\n")] = 0;

    for (int i = 0; i < soLuong; i++) {
        if (strcmp(danhSach[i].maSach, ma) == 0) {
            printf("Ten sach moi: "); fgets(danhSach[i].tenSach, sizeof(danhSach[i].tenSach), stdin);
            danhSach[i].tenSach[strcspn(danhSach[i].tenSach, "\n")] = 0;

            printf("Tac gia moi: "); fgets(danhSach[i].tacGia, sizeof(danhSach[i].tacGia), stdin);
            danhSach[i].tacGia[strcspn(danhSach[i].tacGia, "\n")] = 0;

            printf("Gia tien moi: "); scanf("%f", &danhSach[i].giaTien); getchar();

            printf("The loai moi: "); fgets(danhSach[i].theLoai, sizeof(danhSach[i].theLoai), stdin);
            danhSach[i].theLoai[strcspn(danhSach[i].theLoai, "\n")] = 0;

            printf("Da cap nhat thong tin.\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void sapXepTheoGia(int tangDan) {
    for (int i = 0; i < soLuong - 1; i++) {
        for (int j = i + 1; j < soLuong; j++) {
            if ((tangDan && danhSach[i].giaTien > danhSach[j].giaTien) ||
                (!tangDan && danhSach[i].giaTien < danhSach[j].giaTien)) {
                Sach temp = danhSach[i];
                danhSach[i] = danhSach[j];
                danhSach[j] = temp;
            }
        }
    }
    printf("Da sap xep sach theo gia.\n");
}

void timKiemTheoTen() {
    char ten[100];
    printf("Nhap ten sach can tim: ");
    fgets(ten, sizeof(ten), stdin);
    ten[strcspn(ten, "\n")] = 0;

    int found = 0;
    for (int i = 0; i < soLuong; i++) {
        if (strstr(danhSach[i].tenSach, ten)) {
            printf("Ma: %s | Ten: %s | Tac gia: %s | Gia: %.2f | The loai: %s\n",
                   danhSach[i].maSach, danhSach[i].tenSach, danhSach[i].tacGia,
                   danhSach[i].giaTien, danhSach[i].theLoai);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay sach!\n");
    }
}

int main() {
    int luaChon;
    do {
        printf("\n____________________ MENU ___________________\n");
        printf("|1. Nhap so luong va thong tin sach          |\n");
        printf("|2. Hien thi thong tin sach                  |\n");
        printf("|3. Them sach vao vi tri                     |\n");
        printf("|4. Xoa sach theo ma                         |\n");
        printf("|5. Cap nhat thong tin sach theo ma          |\n");
        printf("|6. Sap xep sach theo gia (1: tang, 0: giam) |\n");
        printf("|7. Tim kiem sach theo ten                   |\n");
        printf("|0. Thoat                                    |\n");
        printf("|____________________________________________|\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon); getchar();

        switch (luaChon) {
            case 1: nhapThongTinSach(); break;
            case 2: hienThiSach(); break;
            case 3: themSachTaiViTri(); break;
            case 4: xoaSachTheoMa(); break;
            case 5: capNhatSachTheoMa(); break;
            case 6: {
                int tang;
                printf("Nhap 1 (tang dan) hoac 0 (giam dan): ");
                scanf("%d", &tang); getchar();
                sapXepTheoGia(tang);
                break;
            }
            case 7: timKiemTheoTen(); break;
            case 0: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (luaChon != 0);

    return 0;
}