#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int MaSan;
    char TenQL[50];
    int TrangThai;
    char SDTthue[11];
    float GiaThue;
    float SoGioThue;
    float Tongtien;
} SanBong;

// Khai bao ham cho cac chuc nang (gan ten thanh vien o cuoi)
void NhapMotDoiTuong(SanBong *ds, int n, int *soLuongHienTai);
void TimKiemTheoMa(const SanBong *ds, int soLuongHienTai);
void TimSoGioMax_Khoi(const SanBong *ds, int soLuongHienTai);
void TimSoGioMin_Khoi(const SanBong *ds, int soLuongHienTai);

int main() {
    SanBong *ds = NULL;
    int n = 0;
    int soLuongHienTai = 0;
    int chon;
    int chonGioMaxMin;

    do {
        printf("\n================ MENU QUAN LY ================\n");
        printf("1. Nhap n > 0 va cap phat bo nho dong\n");
        printf("2. Nhap 1 doi tuong moi va in danh sach da nhap\n");
        printf("3. Tim kiem doi tuong\n");
        printf("4. Tim cac doi tuong co thong so lon nhat / nho nhat\n");
        printf("5. Sap xep va in danh sach\n");
        printf("6. Thoat chuong trinh\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: {
                if (ds != NULL) {
                    free(ds);
                    ds = NULL;
                }
                do {
                    printf("Nhap so luong n (> 0): ");
                    scanf("%d", &n);
                } while (n<1 || n>20);

                ds = (SanBong *)malloc(n * sizeof(SanBong));
                if (ds == NULL) {
                    printf("Cap phat bo nho that bai!\n");
                    n = 0;
                    return 1;
                }
                soLuongHienTai = 0;
                printf("Da cap phat thanh cong cho %d doi tuong.\n", n);
                break;
            }
            case 2:
                if (ds == NULL || n <= 0) {
                    printf("Vui long thuc hien Chuc nang 1 truoc!\n");
                } else {
                    NhapMotDoiTuong(ds, n, &soLuongHienTai);
                    
                }
                break;
            case 3:
                
                break;
            case 4:
                if (ds == NULL || soLuongHienTai == 0) {
                    printf("Danh sach chua co du lieu!\n");
                } else {
                	do{
                	printf("Chon tim so gio thue cao nhat hoac so gio thue thap nhat ");
                	scanf("%d",&chonGioMaxMin);
                	if(chonGioMaxMin == 0 )
                		TimSoGioMin_Khoi(ds, soLuongHienTai);
                	else if (chonGioMaxMin == 1)
                    	TimSoGioMax_Khoi(ds, soLuongHienTai);}
                    while (chonGioMaxMin!=1 && chonGioMaxMin!=0);
                }
                break;
            case 5:
                
                break;
            case 6:
                free(ds);
                ds = NULL;
                printf("Da giai phong bo nho va thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (chon != 6);

    return 0;
}

void NhapMotDoiTuong(SanBong *ds, int n, int *soLuongHienTai) {
    if (*soLuongHienTai >= n) {
        printf("Danh sach du lieu da day (%d/%d)!\n", *soLuongHienTai, n);
        return;
    }
    SanBong *item = &ds[*soLuongHienTai];
    printf("Nhap ma: ");
    scanf("%d", &item->MaSan);
    getchar();
    printf("Nhap ten ql: ");
    gets(item->TenQL);
    printf("Nhap Trang thai: ");
    scanf("%d", &item->TrangThai);
    getchar();
    printf("Nhap sdt: ");
    gets(item->SDTthue);
    printf("Nhap gia thue: ");
    scanf("%f", &item->GiaThue);
    printf("Nhap so gio thue: ");
    scanf("%f", &item->SoGioThue);
    (*soLuongHienTai)++;
}





void TimSoGioMax_Khoi(const SanBong *ds, int soLuongHienTai) {
    float maxSoGio = ds[0].SoGioThue;
    int i;
    for ( i = 1; i < soLuongHienTai; i++) {
        if (ds[i].SoGioThue > maxSoGio) {
            maxSoGio = ds[i].SoGioThue;
        }
    }
    printf("so gio thue cao nhat la %.2f. Cac doi tuong dat muc nay:\n", maxSoGio);
    for ( i = 0; i < soLuongHienTai; i++) {
        if (ds[i].SoGioThue == maxSoGio) {
            printf("MaSan : %d\n", ds[i].MaSan);
            printf("Ten quan ly : ");
            puts(ds[i].TenQL);
            printf("\n Trang thai: %d\n", ds[i].TrangThai);
            printf(" sdt thue: ");
            puts(ds[i].SDTthue);
            printf("\n gia thue: %f\n", ds[i].GiaThue);
            printf("\n so gio thue thue: %f\n", ds[i].SoGioThue);
        }
    }
}
void TimSoGioMin_Khoi(const SanBong *ds, int soLuongHienTai) {
    float minSoGio = ds[0].SoGioThue;
    int i;
    for ( i = 1; i < soLuongHienTai; i++) {
        if (ds[i].SoGioThue < minSoGio) {
            minSoGio = ds[i].SoGioThue;
        }
    }
    printf("so gio thue cao nhat la %.2f. Cac doi tuong dat muc nay:\n", minSoGio);
    for ( i = 0; i < soLuongHienTai; i++) {
        if (ds[i].SoGioThue == minSoGio) {
            printf("MaSan : %d\n", ds[i].MaSan);
            printf("Ten quan ly : ");
            puts(ds[i].TenQL);
            printf("\n Trang thai: %d\n", ds[i].TrangThai);
            printf(" sdt thue: ");
            puts(ds[i].SDTthue);
            printf("\n gia thue: %f\n", ds[i].GiaThue);
            printf("\n so gio thue thue: %f\n", ds[i].SoGioThue);
        }
    }
}

