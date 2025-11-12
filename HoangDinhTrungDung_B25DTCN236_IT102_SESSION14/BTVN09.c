#include <stdio.h>

int ucln(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int number_1, number_2;

    printf("Nhap so thu nhat: ");
    scanf("%d", &number_1);
    printf("Nhap so thu hai: ");
    scanf("%d", &number_2);

    printf("Uoc chung lon nhat cua %d va %d la: %d\n", number_1, number_2, ucln(number_1, number_2));

    return 0;
}

