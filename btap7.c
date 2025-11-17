#include <stdio.h>
#include <stdlib.h>

void inputArray(int *arr, int n) {
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }
}

void displayArray(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int lengthArray(int *arr, int n) {
    return n;
}

int sumArray(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int maxArray(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max)
            max = *(arr + i);
    }
    return max;
}

int main() {
    int n, choice;
    int *arr = NULL;   

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);

                arr = (int*) malloc(n * sizeof(int)); 

                inputArray(arr, n);
                break;

            case 2:
                if (arr == NULL) printf("Ban chua nhap mang!\n");
                else displayArray(arr, n);
                break;

            case 3:
                if (arr == NULL) printf("Ban chua nhap mang!\n");
                else printf("Do dai mang: %d\n", lengthArray(arr, n));
                break;

            case 4:
                if (arr == NULL) printf("Ban chua nhap mang!\n");
                else printf("Tong cac phan tu: %d\n", sumArray(arr, n));
                break;

            case 5:
                if (arr == NULL) printf("Ban chua nhap mang!\n");
                else printf("Phan tu lon nhat: %d\n", maxArray(arr, n));
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                free(arr);
                return 0;

            default:
                printf("Lua chon khong hop le!\n");
        }
    }
}

