#include <stdio.h>

void findExtremes(int arr[], int n, int *max, int *min);

int main(){
    int data[] = {4, -2, 4, 5, 3, 6, 8};
    int n = sizeof(data)/sizeof(data[0]);
    int maxValue, minValue;
    findExtremes(data, n, &maxValue, &minValue);
    printf("Gia tri lon nhat trong mang la: %d\n", maxValue);
    printf("Gia tri nho nhat trong mang la: %d\n", minValue);
    return 0;
}

void findExtremes(int arr[], int n, int *max, int *min) {
    *max = arr[0];
    *min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > *max) {
            *max = arr[i];
        }
        if (arr[i] < *min) {
            *min = arr[i];
        }
    }
}