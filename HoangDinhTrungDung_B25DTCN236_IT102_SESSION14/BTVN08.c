#include <stdio.h>
#include <stdbool.h>

bool isPerfect(int n) {
    int sum = 0;

    for (int i = 1; i < n; i++) { 
        if (n % i == 0) {
            sum += i; 
        }
    }

    if (sum == n)
        return true;  
    else
        return false; 
}

int main() {
    int num1, num2;

    printf("Nhap so thu nhat: ");
    scanf("%d", &num1);
    printf("Nhap so thu hai: ");
    scanf("%d", &num2);

    if (isPerfect(num1))
        printf("%d la so hoan hao.\n", num1);
    else
        printf("%d khong phai la so hoan hao.\n", num1);

    if (isPerfect(num2))
        printf("%d la so hoan hao.\n", num2);
    else
        printf("%d khong phai la so hoan hao.\n", num2);

    return 0;
}

