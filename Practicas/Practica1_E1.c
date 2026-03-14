#include <stdio.h>

int main(void) {
// Arteaga Perez Zabdiel Didier
    int n;
    int a[100];  // Vector con capacidad para 100 elementos
    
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
    
    printf("\n"); // Salto de línea final
} else { printf("Ingrese un numero valido del 1 al 100. \n");
}
}while ( n <= 0 || n >= 100 );


    return 0; // Fin del programa correcto
}