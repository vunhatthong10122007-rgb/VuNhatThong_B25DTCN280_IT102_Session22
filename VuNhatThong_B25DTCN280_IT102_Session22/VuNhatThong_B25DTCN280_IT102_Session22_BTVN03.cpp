#include <stdio.h>
#include <string.h>

typedef struct {
    int ngay;
    int thang;
    int nam;
} NgaySinh;

typedef struct {
    char maSV[20];
    char hoTen[50];
    NgaySinh ngaySinh;
    char diaChi[100];
    char dienThoai[15];
} SinhVien;

SinhVien ds[100];
int soLuong = 0;

void nhap1SV() {
    if (soLuong >= 100) return;

    SinhVien sv;
    getchar();

    printf("Nhap ma sinh vien: ");
    fgets(sv.maSV, 20, stdin);
    sv.maSV[strcspn(sv.maSV, "\n")] = 0;

    printf("Nhap ho ten: ");
    fgets(sv.hoTen, 50, stdin);
    sv.hoTen[strcspn(sv.hoTen, "\n")] = 0;

    printf("Nhap ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &sv.ngaySinh.ngay, &sv.ngaySinh.thang, &sv.ngaySinh.nam);

    getchar();
    printf("Nhap dia chi: ");
    fgets(sv.diaChi, 100, stdin);
    sv.diaChi[strcspn(sv.diaChi, "\n")] = 0;

    printf("Nhap dien thoai: ");
    fgets(sv.dienThoai, 15, stdin);
    sv.dienThoai[strcspn(sv.dienThoai, "\n")] = 0;

    ds[soLuong] = sv;
    soLuong++;
}

void hienThi() {
    if (soLuong == 0) {
        printf("Danh sach trong!\n");
        return;
    }

    for (int i = 0; i < soLuong; i++) {
        printf("\n== Sinh vien %d ==\n", i + 1);
        printf("Ma SV: %s\n", ds[i].maSV);
        printf("Ho ten: %s\n", ds[i].hoTen);
        printf("Ngay sinh: %02d/%02d/%04d\n",
               ds[i].ngaySinh.ngay, ds[i].ngaySinh.thang, ds[i].ngaySinh.nam);
        printf("Dia chi: %s\n", ds[i].diaChi);
        printf("Dien thoai: %s\n", ds[i].dienThoai);
    }
}

void themCuoi() {
    nhap1SV();
}

void xoaTheoMa() {
    if (soLuong == 0) {
        printf("Khong co gi de xoa.\n");
        return;
    }

    getchar();
    char maXoa[20];
    printf("Nhap ma sinh vien can xoa: ");
    fgets(maXoa, 20, stdin);
    maXoa[strcspn(maXoa, "\n")] = 0;

    int vt = -1;
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maSV, maXoa) == 0) {
            vt = i;
            break;
        }
    }

    if (vt == -1) {
        printf("Khong tim thay ma nay!\n");
        return;
    }

    for (int i = vt; i < soLuong - 1; i++) {
        ds[i] = ds[i + 1];
    }
    soLuong--;

    printf("Xoa thanh cong.\n");
}

void capNhatTheoMa() {
    if (soLuong == 0) {
        printf("Danh sach trong.\n");
        return;
    }

    getchar();
    char maTim[20];
    printf("Nhap ma sinh vien can cap nhat: ");
    fgets(maTim, 20, stdin);
    maTim[strcspn(maTim, "\n")] = 0;

    int vt = -1;
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maSV, maTim) == 0) {
            vt = i;
            break;
        }
    }

    if (vt == -1) {
        printf("Khong tim thay!\n");
        return;
    }

    getchar();
    printf("Nhap ho ten moi: ");
    fgets(ds[vt].hoTen, 50, stdin);
    ds[vt].hoTen[strcspn(ds[vt].hoTen, "\n")] = 0;

    printf("Nhap ngay sinh moi (ngay thang nam): ");
    scanf("%d %d %d", &ds[vt].ngaySinh.ngay, &ds[vt].ngaySinh.thang, &ds[vt].ngaySinh.nam);

    getchar();
    printf("Nhap dia chi moi: ");
    fgets(ds[vt].diaChi, 100, stdin);
    ds[vt].diaChi[strcspn(ds[vt].diaChi, "\n")] = 0;

    printf("Nhap dien thoai moi: ");
    fgets(ds[vt].dienThoai, 15, stdin);
    ds[vt].dienThoai[strcspn(ds[vt].dienThoai, "\n")] = 0;

    printf("Cap nhat xong.\n");
}

void sapXepTheoTen() {
    for (int i = 0; i < soLuong - 1; i++) {
        for (int j = i + 1; j < soLuong; j++) {
            if (strcmp(ds[i].hoTen, ds[j].hoTen) > 0) {
                SinhVien temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
    printf("Sap xep xong.\n");
}

void timTheoMa() {
    getchar();
    char maTim[20];
    printf("Nhap ma can tim: ");
    fgets(maTim, 20, stdin);
    maTim[strcspn(maTim, "\n")] = 0;

    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maSV, maTim) == 0) {
            printf("Tim thay:\n");
            printf("Ma SV: %s\n", ds[i].maSV);
            printf("Ho ten: %s\n", ds[i].hoTen);
            printf("Ngay sinh: %02d/%02d/%04d\n",
                   ds[i].ngaySinh.ngay, ds[i].ngaySinh.thang, ds[i].ngaySinh.nam);
            printf("Dia chi: %s\n", ds[i].diaChi);
            printf("Dien thoai: %s\n", ds[i].dienThoai);
            return;
        }
    }

    printf("Khong tim thay!\n");
}

int main() {
    int chon;

    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sinh vien vao cuoi\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat thong tin theo ma\n");
        printf("6. Sap xep theo ho ten (A-Z)\n");
        printf("7. Tim kiem theo ma\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: nhap1SV(); break;
            case 2: hienThi(); break;
            case 3: themCuoi(); break;
            case 4: xoaTheoMa(); break;
            case 5: capNhatTheoMa(); break;
            case 6: sapXepTheoTen(); break;
            case 7: timTheoMa(); break;
            case 0: printf("Thoat chuong trinh...\n"); break;
            default: printf("Chon sai roi bro!\n");
        }

    } while (chon != 0);

    return 0;
}

