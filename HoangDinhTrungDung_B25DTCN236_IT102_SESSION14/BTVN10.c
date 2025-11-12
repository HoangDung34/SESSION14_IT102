#include <stdio.h>
#define MAX 100

void inputArray(int arr[], int *size) {
    printf("Nhap so luong phan tu (<=100): ");
    scanf("%d", size);
    if (*size > MAX) *size = MAX;
    for (int i = 0; i < *size; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void printArray(int arr[], int size) {
    printf("Cac phan tu hien tai: ");
    for (int i = 0; i < size; i++) printf("%d ", arr[i]);
    printf("\n");
}

void addElement(int arr[], int *size, int value, int pos) {
    if (*size >= MAX) {
        printf("Mang da day\n");
        return;
    }
    for (int i = *size; i > pos; i--) arr[i] = arr[i-1];
    arr[pos] = value;
    (*size)++;
}

void deleteElement(int arr[], int *size, int pos) {
    if (pos >= 0 && pos < *size) {
        for (int i = pos; i < *size-1; i++) arr[i] = arr[i+1];
        (*size)--;
    } else printf("Vi tri khong hop le\n");
}

int main() {
    int arr[MAX], size = 0, choice;
    do {
        printf("\n-----MENU-----\n");
        printf("1. Nhap mang\n2. In mang\n3. Them phan tu\n4. Xoa phan tu\n5. Thoat\nLua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: inputArray(arr, &size);
				 break;
            case 2: printArray(arr, size);
				 break;
            case 3: {
                int value, pos;
                printf("Nhap gia tri can them: "); scanf("%d", &value);
                printf("Nhap vi tri can them: "); scanf("%d", &pos);
                addElement(arr, &size, value, pos);
                break;
            }
            case 4: {
                int pos;
                printf("Nhap vi tri can xoa: "); scanf("%d", &pos);
                deleteElement(arr, &size, pos);
                break;
            }
            case 5: printf("Thoat chuong trinh\n");
				 break;
            default: printf("Lua chon khong hop le\n");
        }
    } while(choice != 5);

    return 0;
}

