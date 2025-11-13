#include <stdio.h>

void bubbleSort(int a[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - i - 1; j++){
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
int main(){
    int n, a[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    bubbleSort(a, n);

    printf("Mang sau khi sap xep tang dan la:\n");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    return 0;
}

