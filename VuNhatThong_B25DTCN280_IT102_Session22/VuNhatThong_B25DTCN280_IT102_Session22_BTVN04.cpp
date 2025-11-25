#include <stdio.h>
#include <string.h>

typedef struct {
    int ngay;
    int thang;
    int nam;
} NgayDat;

typedef struct {
    char maDH[20];
    char tenKH[50];
    NgayDat ngayDat;
    float tongTien;
    char trangThai[20];
} DonHang;

DonHang ds[100];
int soLuong = 0;

void nhap1DH() {
    if (soLuong >= 100) {
        printf("Danh sach day!\n");
        return;
    }

    DonHang dh;
    getchar();

    printf("Nhap ma don hang: ");
    fgets(dh.maDH, 20, stdin);
    dh.maDH[strcspn(dh.maDH, "\n")] = 0;

    printf("Nhap ten khach hang: ");
    fgets(dh.tenKH, 50, stdin);
    dh.tenKH[strcspn(dh.tenKH, "\n")] = 0;

    printf("Nhap ngay dat hang (ngay thang nam): ");
    scanf("%d %d %d", &dh.ngayDat.ngay, &dh.ngayDat.thang, &dh.ngayDat.nam);

    printf("Nhap tong tien: ");
    scanf("%f", &dh.tongTien);

    getchar();
    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(dh.trangThai, 20, stdin);
    dh.trangThai[strcspn(dh.trangThai, "\n")] = 0;

    ds[soLuong] = dh;
    soLuong++;

    printf("Nhap thanh cong!\n");
}

void hienThi() {
    if (soLuong == 0) {
        printf("Danh sach trong!\n");
        return;
    }

    for (int i = 0; i < soLuong; i++) {
        printf("\n== Don hang %d ==\n", i + 1);
        printf("Ma DH: %s\n", ds[i].maDH);
        printf("Ten KH: %s\n", ds[i].tenKH);
        printf("Ngay dat: %02d/%02d/%04d\n",
               ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
        printf("Tong tien: %.2f\n", ds[i].tongTien);
        printf("Trang thai: %s\n", ds[i].trangThai);
    }
}

void capNhatTrangThai() {
    if (soLuong == 0) {
        printf("Danh sach trong!\n");
        return;
    }

    getchar();
    char maTim[20];
    printf("Nhap ma don hang can cap nhat: ");
    fgets(maTim, 20, stdin);
    maTim[strcspn(maTim, "\n")] = 0;

    int vt = -1;
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maDH, maTim) == 0) {
            vt = i;
            break;
        }
    }

    if (vt == -1) {
        printf("Khong tim thay ma nay!\n");
        return;
    }

    getchar();
    printf("Nhap trang thai moi (Dang xu ly / Da giao / Huy): ");
    fgets(ds[vt].trangThai, 20, stdin);
    ds[vt].trangThai[strcspn(ds[vt].trangThai, "\n")] = 0;

    printf("Cap nhat thanh cong!\n");
}

void xoaTheoMa() {
    if (soLuong == 0) {
        printf("Khong co gi de xoa!\n");
        return;
    }

    getchar();
    char maXoa[20];
    printf("Nhap ma don hang can xoa: ");
    fgets(maXoa, 20, stdin);
    maXoa[strcspn(maXoa, "\n")] = 0;

    int vt = -1;
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maDH, maXoa) == 0) {
            vt = i;
            break;
        }
    }

    if (vt == -1) {
        printf("Khong tim thay!\n");
        return;
    }

    for (int i = vt; i < soLuong - 1; i++) {
        ds[i] = ds[i + 1];
    }
    soLuong--;

    printf("Xoa thanh cong!\n");
}

void sapXepTheoTien() {
    for (int i = 0; i < soLuong - 1; i++) {
        for (int j = i + 1; j < soLuong; j++) {
            if (ds[i].tongTien > ds[j].tongTien) {
                DonHang tmp = ds[i];
                ds[i] = ds[j];
                ds[j] = tmp;
            }
        }
    }

    printf("Sap xep tang dan theo tong tien xong!\n");
}

void timTheoMa() {
    getchar();
    char maTim[20];
    printf("Nhap ma don hang can tim: ");
    fgets(maTim, 20, stdin);
    maTim[strcspn(maTim, "\n")] = 0;

    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maDH, maTim) == 0) {
            printf("Tim thay!\n");
            printf("Ma DH: %s\n", ds[i].maDH);
            printf("Ten KH: %s\n", ds[i].tenKH);
            printf("Ngay dat: %02d/%02d/%04d\n",
                   ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
            printf("Tong tien: %.2f\n", ds[i].tongTien);
            printf("Trang thai: %s\n", ds[i].trangThai);
            return;
        }
    }

    printf("Khong tim thay!\n");
}

int main() {
    int chon;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap don hang moi\n");
        printf("2. Hien thi danh sach don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: nhap1DH(); break;
            case 2: hienThi(); break;
            case 3: capNhatTrangThai(); break;
            case 4: xoaTheoMa(); break;
            case 5: sapXepTheoTien(); break;
            case 6: timTheoMa(); break;
            case 0: printf("Thoat chuong trinh...\n"); break;
            default: printf("Nhap sai roi bro!\n");
        }

    } while (chon != 0);

    return 0;
}

