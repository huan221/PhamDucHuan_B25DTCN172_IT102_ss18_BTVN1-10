#include <stdio.h>


void insertElement(int arr[], int *size, int position, int newValue) {
    
    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }

  
    arr[position] = newValue;

    
    (*size)++;
}

int main() {
    int a[20] = {2, 4, 6, 8, 10}; 
    int size = 5;                  

    int position = 2;  
    int newValue = 99; 

    insertElement(a, &size, position, newValue);

  
    printf("Mang sau khi them: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

