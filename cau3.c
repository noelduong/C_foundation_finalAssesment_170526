#include <stdio.h>
#include <string.h>
/** Câu 1**/
int main(){
    char str[256];
    int alphaCount = 0;
    int digitCount = 0;

    printf("Nhap vao noi dung: ");
    gets(str);
    for(int i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'a') && (str[i] <= 'z') || (str[i] >= 'A') && (str[i] <= 'Z')) {
            alphaCount++;
        }
        else if ((str[i] >= '0') && (str[i] <= '9')) {
            digitCount++;
        }
    }

    printf("So luong chu cai: %d\n", alphaCount);
    printf("So luong chu so: %d\n", digitCount);
    return 0;
}
