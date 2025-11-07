#include <stdio.h>

int main() {
    float n, sum = 0;
    int tmp = 0;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%f", &n);

        if (n == 0)
            break;

        sum += n;
        tmp++;
    }

    if (tmp > 0) {
        printf("Tong: %.0f\n", sum);
        printf("Trung binh: %.1f\n", sum / tmp);
    } else {
        printf("Khong co so nao fuoc nhap.\n");
    }

    return 0;
}

