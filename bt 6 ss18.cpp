#include <stdio.h>
int findElement(const int *arr, int size, int target) {
    const int *ptr = arr;
    const int *endPtr = arr + size;
    for (int i = 0; ptr < endPtr; ptr++, i++) {
        if (*ptr == target) {
            return i;
        }
    }
    return -1;
}
int main() {
    int data[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(data) / sizeof(data[0]); 
    int targetValue = 7; 
    printf("Mang da cho: {1, 2, 4, 5, 6, 7}\n");
    printf("Gia tri can tim: %d\n", targetValue);
    int index = findElement(data, n, targetValue);
    if (index != -1) {
        printf("Output: Vi tri cua phan tu %d la: %d\n", targetValue, index);
    } else {
        printf("Output: Khong tim thay phan tu %d trong mang (Tra ve: %d).\n", targetValue, index);
    }
    targetValue = 10;
    index = findElement(data, n, targetValue);
    printf("\nKiem tra truong hop khong tim thay (tim so %d):\n", targetValue);
    printf("Gia tri can tim: %d\n", targetValue);
    if (index != -1) {
        printf("Output: Vi tri cua phan tu %d la: %d\n", targetValue, index);
    } else {
        printf("Output: Khong tim thay phan tu %d trong mang (Tra ve: %d).\n", targetValue, index);
    }

    return 0;
}
