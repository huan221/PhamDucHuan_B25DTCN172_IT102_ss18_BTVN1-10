#include <stdio.h>


void deleteElement(int arr[], int *size, int position) {
    
    for (int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    
    (*size)--;
}

int main() {
    int a[20] = {2, 4, 6, 8, 10};
    int size = 5;

    int position = 2;  

    deleteElement(a, &size, position);

   
    printf("Mang sau khi xoa: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

