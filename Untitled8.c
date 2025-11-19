#include <stdio.h>
#include <stdlib.h> 
#include <math.h>   

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int* inputArray(int *sizePtr) {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So luong phan tu phai > 0. Mac dinh la 0.\n");
        *sizePtr = 0;
        return NULL;
    }

    *sizePtr = n;
    int *arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Loi cap phat bo nho!\n");
        exit(1);
    }

    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", (arr + i));
    }
    return arr;
}

void printArray(int *arr, int n) {
    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("]\n");
}

void printEven(int *arr, int n) {
    printf("Cac so chan trong mang: ");
    int hasEven = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
            hasEven = 1;
        }
    }
    if (!hasEven) printf("Khong co");
    printf("\n");
}

void printPrimes(int *arr, int n) {
    printf("Cac so nguyen to trong mang: ");
    int hasPrime = 0;
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
            hasPrime = 1;
        }
    }
    if (!hasPrime) printf("Khong co");
    printf("\n");
}

void reverseArray(int *arr, int n) {
    int *start = arr;
    int *end = arr + n - 1;

    while (start < end) {
        swap(start, end);
        start++;
        end--;
    }
    printf("Da dao nguoc mang.\n");
    printArray(arr, n);
}

void sortArray(int *arr, int n, int type) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int valI = *(arr + i);
            int valJ = *(arr + j);

            if ((type == 1 && valI > valJ) || (type == 2 && valI < valJ)) {
                swap((arr + i), (arr + j));
            }
        }
    }
    printf("Da sap xep mang.\n");
    printArray(arr, n);
}

void searchElement(int *arr, int n) {
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    printf("Gia tri %d xuat hien tai vi tri (index): ", x);
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("%d ", i);
            found = 1;
        }
    }
    
    if (!found) printf("Khong tim thay!");
    printf("\n");
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n========= MENU =========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem\n");
        printf("7. Thoat\n");
        printf("========================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        if (choice >= 2 && choice <= 6 && (arr == NULL || n == 0)) {
            printf("Vui long nhap mang truoc (Chon chuc nang 1)!\n");
            continue;
        }

        switch (choice) {
            case 1:
                if (arr != NULL) free(arr);
                arr = inputArray(&n);
                break;
            case 2:
                printEven(arr, n);
                break;
            case 3:
                printPrimes(arr, n);
                break;
            case 4:
                reverseArray(arr, n);
                break;
            case 5: {
                int sortChoice;
                printf("\n--- Sap xep mang ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Chon kieu sap xep: ");
                scanf("%d", &sortChoice);
                
                if (sortChoice == 1 || sortChoice == 2) {
                    sortArray(arr, n, sortChoice);
                } else {
                    printf("Lua chon sap xep khong hop le.\n");
                }
                break;
            }
            case 6:
                searchElement(arr, n);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                if (arr != NULL) free(arr);
                break;
            default:
                printf("Lua chon khong hop le. Vui long thu lai!\n");
        }

    } while (choice != 7);

    return 0;
}
