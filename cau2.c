#include <stdio.h>

int main(){
    int arr[100];
    int n;
    printf("Nhap so luong tu n: ");
    scanf("%d", &n);

    for (int i = 0; i < n ; i++) {
        printf("Nhap phan tu thu %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("\n Cac so chan trong mang la: ");
    for ( int i = 0; i < n ; i++) {
        if (arr[i] % 2 ==0 ) {
            printf("%d", arr[i]);
        }
    }
    printf("\n");

    float sumPositive = 0;
    int countPositive = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            sumPositive += arr[i];
            countPositive++;
        }
    }
    if (countPositive > 0) {
        float average = sumPositive / countPositive;
        printf("\n Average: %.2f", average);
    } else {
        printf("Khong co so duong trong mang\n");
    }

    return 0;

}
