#include <stdio.h>

int main(void) {
// Arteaga Perez Zabdiel Didier
    int n;
    int a[100];  // Vector con capacidad para 100 elementos
    int sumaVectores; // Cuenta de la suma de vectores
    int promedio; // Variable que contiene al promedio
    int b[8] = {1,2,3,4,5,6,7,8};
    int sizeArrayDefined = sizeof(b)/sizeof(b[0]);

    // Variables de maximo y minimo del vector
    int maximo;
    int minimo;

    // Variables de pocisiones de los vectores maximo y minimo 
    int posMax;
    int posMin;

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

    // 4. Suma de los elementos del vector
    sumaVectores = 0;
    printf("\nLa suma de los elementos del vector es:\n");
    for (int i = 0; i < n; i++) {
        sumaVectores += a[i];
    }
    printf("%d", sumaVectores);

    // 5. Promedio de los elementos del vector
    printf("\nEl promedio de los elementos del vector es:\n");
    promedio = sumaVectores/n;
    printf("%d", promedio);

    // 6. Maximo y minimo de los elementos del vector
   
    printf("\nEl Maximo del vector es:");
    for (int i = 0; i < n; i++) {
        maximo = a[0];
        if(a[i] > maximo){
            maximo = a[i];
            posMax = i;
        } else {
            posMax = 0;
        };
    }
    printf(" %d en la posicion %d\n", maximo, posMax);
    
    printf("\nEl Minimo del vector es:");
    for (int i = 0; i < n; i++) {
      minimo = a[0];
        if(a[i] < minimo){
            minimo = a[i];
            posMin = i;
        } else {
            posMin = 0;
        };
    }
    printf(" %d en la posicion %d\n", minimo, posMin);
    
    printf("\n"); // Salto de línea final
} else { printf("Ingrese un numero valido del 1 al 100:\n");
}
}while ( n <= 0 || n >= 100 );

sumaVectores = 0;

//Vector definido

    // Mostrar los elementos del vector
    printf("\nLos elementos del vector 2 son:\n");
    for (int p = 0; p < sizeArrayDefined; p++) {
        printf("%d ", b[p]); // Imprime el número seguido de un espacio
    }

    // Suma de los elementos del vector
    printf("\nLa suma de los elementos del vector es:\n");
    for (int p = 0; p < sizeArrayDefined; p++) {
        sumaVectores += b[p];
    }
    printf("%d", sumaVectores);

    // Promedio de los elementos del vector
    printf("\nEl promedio de los elementos del vector es:\n");
    promedio = sumaVectores/sizeArrayDefined;
    printf("%d", promedio);

    // Maximo y minimo de los elementos del vector
   
    printf("\nEl Maximo del vector es:");
    for (int p = 0; p < sizeArrayDefined; p++) {
        maximo = b[0];
        if(b[p] > maximo){
            maximo = b[p];
            posMax = p;
        } else {
            posMax = 0;
        };
    }
    printf(" %d en la posicion %d\n", maximo, posMax);
    
    printf("\nEl Minimo del vector es:");
    for (int p = 0; p < sizeArrayDefined; p++) {
        maximo = b[0];
        if(b[p] < minimo){
            minimo = b[p];
            posMin = p;
        } else {
            posMin = 0;
        };
    }
    printf(" %d en la posicion %d\n", minimo, posMin);
    
    printf("\n"); // Salto de línea final


    return 0; // Fin del programa correcto
}