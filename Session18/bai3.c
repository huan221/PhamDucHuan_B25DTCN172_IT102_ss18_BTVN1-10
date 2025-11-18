#include <stdio.h>


void sum(int *x, int *y, int *result) {
    *result = *x + *y;   
}

int main() {
    int a = 7;
    int b = 12;
    int ketqua = 0;

 
    sum(&a, &b, &ketqua);

    printf("Tong cua %d va %d la: %d\n", a, b, ketqua);

    return 0;
}

