#include <stdio.h>
/** Câu 1**/
int main(){
    float distance;
    float totalFare = 0;
    printf("Nhap khoang cach di chuyen(Km):");
    scanf("%f", &distance);

    if (distance <= 1) {
        totalFare = 15000;
    } else if (distance <=10) {
        totalFare = 15000 + (distance - 1)*13500;
    } else {
        totalFare = 15000 + (9* 13500) + (distance - 10)*11000;
    }
    if (distance > 20) {
        totalFare = totalFare * 0,9;
    }
    printf("Tong so tien cuoc khach hang phai tra: %.0f VND\n", totalFare);
    return 0;
}
