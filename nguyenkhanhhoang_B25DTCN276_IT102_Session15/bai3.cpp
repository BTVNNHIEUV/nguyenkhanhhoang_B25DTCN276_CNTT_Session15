//Viet hàm dao nguoc mot mot so nguyên nhap vào.
#include <stdio.h>

int daoNguoc(int n){
    int dao = 0;
    int am = 0;
    if(n < 0){
        am = 1;
        n = -n;
    }
    while(n > 0){
        dao = dao * 10 + n % 10;
        n /= 10;
    }
    if(am)
        dao = -dao;
    return dao;
}
int main(){
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);
    printf("So dao nguoc cua %d la: %d\n", so, daoNguoc(so));
    return 0;
}

