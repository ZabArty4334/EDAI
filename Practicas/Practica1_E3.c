#include <stdio.h>

int main(void) {
// Arteaga Perez Zabdiel Didier
    int n;
    int a[100];  // Vector con capacidad para 100 elementos
    int b[5] = {1,2,3,4,5}; //arreglo definido que no sabemos cuantos elementos contiene 
    int l; //Variable que nos va a servir de para saber el tamaño del arreglo si no lo sabemos
do{    
    // 1. Pedir al usuario cuántos números quiere guardar
    printf("Ingrese la cantidad de elementos (maximo 100): ");
    scanf("%d", &n);
    if( n > 0 && n < 100){
    // 2. Leer los elementos del vector uno por uno
    printf("Ingrese %d numeros:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Elemento %d: ", i);
        scanf("%d", &a[i]); // Guardar cada número en el array
    }
    // 3. Mostrar los elementos del vector
    printf("\nLos elementos del vector son:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]); // Imprime el número seguido de un espacio
    }

    // 4. Inversion del arreglo
    printf("\nLos elementos del vector invertido son:\n");
    for (int i = n-1; 0 <= i; i--) {
        printf("%d ", a[i]); // Imprime el número seguido de un espacio
    }

    
    printf("\n"); // Salto de línea final
} else { printf("Ingrese un numero valido del 1 al 100:\n");
}
}while ( n <= 0 || n >= 100 );

printf("\nEl vector 2(Definido).");

l = sizeof(b)/sizeof(b[0]);

 printf("\nLos elementos del vector 2 son:\n");
    for (int k = 0; k < l; k++) {
        printf("%d ", b[k]); // Imprime el número seguido de un espacio
    }

 printf("\nLos elementos del vector 2 invertido son:\n");
    for (int j = l; j > 0, j--;) {
        printf("%d ", b[j]); // Imprime el número seguido de un espacio
    }

    return 0; // Fin del programa correcto
}
