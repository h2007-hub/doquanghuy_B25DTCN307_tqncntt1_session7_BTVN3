#include <stdio.h>

int main() {
    int n, soDao = 0, temp;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    temp = n;

    while (temp > 0) {
        soDao = soDao * 10 + temp % 10;
        temp = temp / 10;
    }

    if (n == soDao)
        printf("%d la so doi xung\n", n);
    else
        printf("%d khong phai so doi xung\n", n);

    return 0;
}
