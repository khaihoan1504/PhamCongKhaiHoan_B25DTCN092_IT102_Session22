#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    int ngay, thang, nam;
} Date;

typedef struct {
    char maDon[20];
    char tenKhach[50];
    Date ngayDat;
    double tongTien;
    char trangThai[20];
} DonHang;

void nhapDonHang(DonHang *a) {
    getchar();
    printf("Nhap ma don hang: ");
    fgets(a->maDon, 20, stdin);
    a->maDon[strcspn(a->maDon, "\n")] = '\0';

    printf("Nhap ten khach hang: ");
    fgets(a->tenKhach, 50, stdin);
    a->tenKhach[strcspn(a->tenKhach, "\n")] = '\0';

    printf("Nhap ngay dat (ngay thang nam): ");
    scanf("%d %d %d", &a->ngayDat.ngay, &a->ngayDat.thang, &a->ngayDat.nam);

    printf("Nhap tong tien: ");
    scanf("%lf", &a->tongTien);
    getchar();

    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(a->trangThai, 20, stdin);
    a->trangThai[strcspn(a->trangThai, "\n")] = '\0';
}

void inMotDonHang(DonHang a) {
    printf("\nMa don: %s\n", a.maDon);
    printf("Ten khach: %s\n", a.tenKhach);
    printf("Ngay dat: %02d/%02d/%04d\n", a.ngayDat.ngay, a.ngayDat.thang, a.ngayDat.nam);
    printf("Tong tien: %.2lf\n", a.tongTien);
    printf("Trang thai: %s\n", a.trangThai);
}

void inDonHang(DonHang a[], int n) {
    printf("\n===== DANH SACH DON HANG =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nDon hang thu %d:\n", i + 1);
        inMotDonHang(a[i]);
    }
}

int timTheoMa(DonHang a[], int n, char ma[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(a[i].maDon, ma) == 0)
            return i;
    }
    return -1;
}

void capNhatTrangThai(DonHang a[], int n) {
    char ma[20];
    getchar();
    printf("Nhap ma don hang can cap nhat: ");
    fgets(ma, 20, stdin);
    ma[strcspn(ma, "\n")] = '\0';

    int index = timTheoMa(a, n, ma);

    if (index == -1) {
        printf("Khong tim thay ma don!\n");
        return;
    }

    printf("Nhap trang thai moi: ");
    fgets(a[index].trangThai, 20, stdin);
    a[index].trangThai[strcspn(a[index].trangThai, "\n")] = '\0';

    printf("Cap nhat thanh cong!\n");
}

void xoaDonHang(DonHang a[], int *n) {
    char ma[20];
    getchar();
    printf("Nhap ma don hang can xoa: ");
    fgets(ma, 20, stdin);
    ma[strcspn(ma, "\n")] = '\0';

    int index = timTheoMa(a, *n, ma);

    if (index == -1) {
        printf("Khong tim thay ma don!\n");
        return;
    }

    for (int i = index; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }

    (*n)--;
    printf("Da xoa thanh cong!\n");
}

void sapxep1( DonHang a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ( a[i].tongTien > a[j].tongTien ){
		           
               DonHang temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        printf("Sap xep tang dan: ");
        inDonHang(a,n);
    }
}
void sapxep2( DonHang a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ( a[i].tongTien < a[j].tongTien ){
		           
               DonHang temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        printf("Sap xep giam dan: ");
        inDonHang(a,n);
    }
}

int main() {
    DonHang a[100];
    int n = 0;
    int choose;

    while (1) {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap don hang moi\n");
        printf("2. Hien thi tat ca don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choose);

        switch (choose) {
            case 1:
                nhapDonHang(&a[n]);
                n++;
                break;

            case 2:
                inDonHang(a, n);
                break;

            case 3:
                capNhatTrangThai(a, n);
                break;

            case 4:
                xoaDonHang(a, &n);
                break;

            case 5: {
                int type;
                printf("\n1. giam dan theo gia");
				printf("\n2. tang dan theo gia");
				printf("\nXin moi chon: ");
				scanf("%d",&type);
				switch(type){
					case 1:{
						sapxep2(a,n);
						break;
					}
					case 2:{
						sapxep1(a,n);
						break;
					}
					default:{
						printf("lua chon khong hop le");
						break;
					}
				}
				break;
			}

            case 6: {
                char ma[20];
                getchar();
                printf("Nhap ma don hang can tim: ");
                fgets(ma, 20, stdin);
                ma[strcspn(ma, "\n")] = '\0';

                int idx = timTheoMa(a, n, ma);

                if (idx == -1) printf("Khong tim thay!\n");
                else inMotDonHang(a[idx]);
                } break;

            case 0:
                printf("Thoat chuong trinh...\n");
                return 0;

            default:
                printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}

