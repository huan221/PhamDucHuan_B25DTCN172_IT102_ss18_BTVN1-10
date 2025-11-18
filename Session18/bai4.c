#include <stdio.h>


void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));   
    }
}

int main() {
    int a[] = {3, 6, 9, 12, 15};
    int size = sizeof(a) / sizeof(a[0]);  

    printf("Cac phan tu trong mang: ");
    printArray(a, size);   

    return 0;
}

	 

