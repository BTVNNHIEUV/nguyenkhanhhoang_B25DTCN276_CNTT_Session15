#include <stdio.h>

int tongMang(int a[], int n){
    int tong = 0;
    for(int i = 0; i < n; i++){
        tong += a[i];
    }
    return tong;
}
int main(){
    int n;
    int a[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("Tong cac phan tu trong mang la: %d\n", tongMang(a, n));
    return 0;
}

