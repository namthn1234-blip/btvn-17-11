#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void inputArray(int *arr, int n) {
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }
}

void printEven(int *arr, int n) {
    printf("Cac phan tu la so chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

void printPrime(int *arr, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i)))
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

void reverseArray(int *arr, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = *(arr + left);
        *(arr + left) = *(arr + right);
        *(arr + right) = temp;
        left++;
        right--;
    }
}

void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + j) < *(arr + i)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + j) > *(arr + i)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void searchElement(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Tim thay %d tai vi tri index %d\n", x, i);
            return;
        }
    }
    printf("Khong tim thay %d trong mang.\n", x);
}

int main() {
    int *arr = NULL;
    int n, choice;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem\n");
        printf("7. Thoat\n");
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
                if (arr == NULL) printf("Chua nhap mang!\n");
                else printEven(arr, n);
                break;

            case 3:
                if (arr == NULL) printf("Chua nhap mang!\n");
                else printPrime(arr, n);
                break;

            case 4:
                if (arr == NULL) printf("Chua nhap mang!\n");
                else {
                    reverseArray(arr, n);
                    printf("Mang sau khi dao nguoc:\n");
                    for (int i = 0; i < n; i++)
                        printf("%d ", *(arr + i));
                    printf("\n");
                }
                break;

            case 5: {
                if (arr == NULL) {
                    printf("Chua nhap mang!\n");
                    break;
                }

                int c;
                printf("\n--- Menu sap xep ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Nhap lua chon: ");
                scanf("%d", &c);

                if (c == 1) {
                    sortAscending(arr, n);
                    printf("Mang sau khi sap xep tang dan:\n");
                } else if (c == 2) {
                    sortDescending(arr, n);
                    printf("Mang sau khi sap xep giam dan:\n");
                } else {
                    printf("Lua chon khong hop le!\n");
                    break;
                }

                for (int i = 0; i < n; i++)
                    printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 6: {
                if (arr == NULL) {
                    printf("Chua nhap mang!\n");
                    break;
                }
                int x;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                searchElement(arr, n, x);
                break;
            }

            case 7:
                printf("Thoat chuong trinh...\n");
                free(arr);
                return 0;

            default:
                printf("Lua chon khong hop le!\n");
        }
    }
}

