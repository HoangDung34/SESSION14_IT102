#include <stdio.h>

int calculateSum(int number1, int number2){
    int result;
    result = number1 + number2;
    return result;
}

int main(){
    int number_1, number_2, sum;

    printf("Nhap so thu nhat: ");
    scanf("%d", &number_1);

    printf("Nhap so thu hai: ");
    scanf("%d", &number_2);

    sum = calculateSum(number_1, number_2);

    printf("Tong cua %d va %d la: %d\n", number_1, number_2, sum);

    return 0;
}



