#include <stdio.h>

int findLeastFrequent(int arr[], int size, int *count){
    int i, j;
    int minFreq = size + 1;
    int element = arr[0];

    for(i = 0; i < size; i++){
        int freq = 0;
        for(j = 0; j < size; j++){
            if (arr[i] == arr[j]){
                freq++;
            }
        }
        if(freq < minFreq){
            minFreq = freq;
            element = arr[i];
        }
    }
    *count = minFreq;
    return element;
}
int main(){
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int count;
    int least = findLeastFrequent(arr, size, &count);

    printf("Phan tu it xuat hien nhat: %d, so lan xuat hien: %d\n", least, count);

    return 0;
}

