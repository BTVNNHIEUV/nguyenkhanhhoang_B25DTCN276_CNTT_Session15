//Viet hàm tìm phan tu xuat hien nhieu nhat trong mang.
//Hàm dó tra ve phan tu xuat hien nhieu nhat và so lan xuat hien so phan tu dó trong mang
#include <stdio.h>

int timPhanTuNhieuNhat(int a[], int n, int *soLan){
    int giaTri = a[0];
    *soLan = 1;

    for(int i = 0; i < n; i++){
        int dem = 1;
        for (int j = i + 1; j < n; j++){
            if (a[i] == a[j])
                dem++;
        }
        if (dem > *soLan){
            *soLan = dem;
            giaTri = a[i];
        }
    }
    return giaTri;
}

int main(){
    int n, a[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    int soLan;
    int giaTri = timPhanTuNhieuNhat(a, n, &soLan);
    printf("Phan tu xuat hien nhieu nhat la: %d\n", giaTri);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}
