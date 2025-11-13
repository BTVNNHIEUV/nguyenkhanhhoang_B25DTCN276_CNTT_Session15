//viet mot ham tinh hieu cua 2 so nguyen voi ket qua la su chenh lech gia hai so
//viet mot ham tinh tich cua hai so va tra ve KQ

#include <stdio.h>
int hieu(int a, int b){
    return a - b;
}
int tich(int a, int b){
    return a * b;
}
int main(){
    int x, y;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    printf("Hieu cua hai so la: %d\n", hieu(x, y));
    printf("Tich cua hai so la: %d\n", tich(x, y));

    return 0;
}
