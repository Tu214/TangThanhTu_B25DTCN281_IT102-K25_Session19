#include <stdio.h>
#include <stdlib.h>

int* inputArray(int *sizePtr) {
    int newSize;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &newSize);

    if (newSize <= 0) {
        printf("So luong khong hop le!\n");
        *sizePtr = 0;
        return NULL;
    }

    *sizePtr = newSize;

    int *ptr = (int *)malloc(newSize * sizeof(int));

    if (ptr == NULL) {
        printf("Loi: Khong the cap phat bo nho!\n");
        exit(1);
    }

    printf("Nhap %d phan tu:\n", newSize);
    for (int i = 0; i < newSize; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", (ptr + i)); 
    }

    return ptr;
}

void displayArray(int *arr, int size) {
    printf("Cac phan tu trong mang:\n[ ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i)); 
    }
    printf("]\n");
}

int calculateSum(int *arr, int size) {
    long sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return (int)sum;
}

int findMax(int *arr, int size) {
    int maxVal = *arr; 

    for (int i = 1; i < size; i++) {
        if (*(arr + i) > maxVal) {
            maxVal = *(arr + i);
        }
    }
    return maxVal;
}

void printMenu() {
    printf("\n--- MENU QUAN LY MANG ---\n");
    printf("1. Nhap vao so phan tu va tung phan tu\n");
    printf("2. Hien thi cac phan tu trong mang\n");
    printf("3. Tinh do dai mang\n");
    printf("4. Tinh tong cac phan tu trong mang\n");
    printf("5. Hien thi phan tu lon nhat\n");
    printf("6. Thoat\n");
    printf("-------------------------------------------\n");
    printf("=> Nhap lua chon cua ban: ");
}

int main() {
    int *array = NULL;
    int size = 0;
    int choice;

    do {
        printMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (array != NULL) {
                    free(array);
                }
                array = inputArray(&size); 
                break;
            case 2:
                if (array == NULL || size == 0) {
                    printf("Mang rong hoac chua duoc khoi tao!\n");
                } else {
                    displayArray(array, size);
                }
                break;
            case 3:
                printf("=> Do dai cua mang la: %d\n", size);
                break;
            case 4:
                if (array == NULL || size == 0) {
                    printf("Mang rong hoac chua duoc khoi tao!\n");
                } else {
                    int sum = calculateSum(array, size);
                    printf("=> Tong cac phan tu la: %d\n", sum);
                }
                break;
            case 5:
                if (array == NULL || size == 0) {
                    printf("Mang rong hoac chua duoc khoi tao!\n");
                } else {
                    int max = findMax(array, size);
                    printf("=> Phan tu lon nhat la: %d\n", max);
                }
                break;
            case 6:
                printf("Thoat chuong trinh. Tam biet!\n");
                if (array != NULL) {
                    free(array);
                }
                break;
            default:
                printf("Lua chon khong hop le (1-6)!\n");
        }
    } while (choice != 6);

    return 0;
}
