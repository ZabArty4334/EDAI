#include <stdio.h>

void modificarValor(int x) {
    x = 100;
}

void modificarReferencia(int *x) {
    *x = 100;
}

int main() {

    int x = 7;
    int *p = &x;

    printf("1) %d\n", x); // Imprime el valor de x
    printf("2) %p\n", p); // Imprime la direccion en memoria de x en valor hexadecimal
    printf("3) %d\n", *p); // Imprime el valor de x guardado en el puntero p

    *p = 20; 

    printf("4) %d\n", x); // Imprime el nuevo valor asignado al puntero p osea en x

    
    short a = 5, b = 10;
    short *ap = &a;

    b = *ap; //modifica a b
    *ap = *ap + 3;//modifica a a

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    int arr[4] = {10, 20, 30, 40};
    int *q = arr;

    printf("%d\n", *q);
    printf("%d\n", *(q+1));

    q += 2;

    printf("%d\n", *q);

    int nums[] = {5, 10, 15, 20};
    int *k= nums;
    int i;

    for(i = 0; i < 4; i++) {
        printf("%d ", *(k++));
    }

int num = 50;

    modificarValor(num);
    printf("\n1) %d\n", num);

    modificarReferencia(&num);
    printf("2) %d\n", num);

    char palabra[] = "HOLA";
    char *r = palabra;

    while(*r != '\0') {
        printf("%c ", *r);
        r++;
    }


    return 0;
}
