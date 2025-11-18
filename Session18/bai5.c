#include <stdio.h>


void updateElement(int *arr, int position, int newValue) {
    arr[position] = newValue;   
}

int main() {
    int a[] = {2, 4, 6, 8, 10};
    int size = sizeof(a) / sizeof(a[0]);

    int pos = 2;        
    int newVal = 99;    

    
    updateElement(a, pos, newVal);

    
    printf("Mang sau khi cap nhat: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

