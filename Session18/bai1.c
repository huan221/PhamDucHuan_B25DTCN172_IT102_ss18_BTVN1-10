#include <stdio.h>

int main() {
    int a = 10;        
    int *p = &a;       

   
    printf("Gia tri cua a: %d\n", a);

    
    printf("Dia chi cua a (dung &): %p\n", &a);

   
    printf("Dia chi cua a (dung con tro): %p\n", p);

    
    printf("Gia tri cua a (thong qua con tro *p): %d\n", *p);

    return 0;
}
	 

