#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// Arteaga Perez Zabdiel Didier

//Funcion para capturar registros
void capturaRegistros(int inicio, int total, float *calificaciones){ // se pide desde donde va a comenzar el arreglo, el numero total de calificacciones y se llama al puntero que contendra al arreglo
    for(int i = inicio; i < total; i++){
        printf("Calificacion %d: ", i+1);
        scanf("%f", calificaciones + i);
    }
}

//Funcion para imprimir calificaciones y promedios
void imprimirCalificacionesYpromedio(int total, float *calificaciones){ // se pide el numero de calificaciones y se llama al puntero que contendra al arreglo
    printf("\n=== Calificaciones registradas ===\n");
    float suma = 0;
    for(int i = 0; i < total; i++){
        printf("Estudiante %d: %.2f\n", i+1, *(calificaciones+i));
        suma += *(calificaciones+i);
    }
    float promedio = suma / total;
    printf("\nPromedio general: %.2f\n", promedio);
}

int main(){

    int numregistros, numregistrosAnterior, nuevos, numNuevoRegistros; // variables para capturar la cantidad de registros
    float *calificaciones;// puntero que contendra al arreglo de calificaciones
    char opcion; // opcion a considerar si el usuario quiere continuar o no 

    printf("Cuantos calificaciones de estudiantes deseas registrar?\n");
    scanf("%d", &numregistros); //pide el numero de estudiantes

    calificaciones = (float *)malloc(numregistros * sizeof(float)); //inicializa el arreglo en base a el numero de estudiantes que ingreso

    if(calificaciones == NULL){
        printf("Error al asignar memoria\n"); // si el arreglo no se ha inicializado
        return 1;
    }


    // uso de funciones para capturar y mostrar los archivos
    capturaRegistros(0, numregistros, calificaciones); 
    imprimirCalificacionesYpromedio(numregistros, calificaciones);


    // opcion a escoger del usuario si ingresar mas alumnos o no
    printf("Desea agregar mas calificaciones? y/n\n");
    scanf(" %c", &opcion);

    numregistrosAnterior = numregistros; // guarda el valor anterior del numero de estudiantes que se ingreso

    // compara con tolower para que no haya problema si el usuario ingreso con mayuscula o no la opcion
    if(tolower(opcion) == 'y'){

        printf("Cuantas calificaciones piensa agregar mas?\n");
        scanf("%d", &nuevos); // ingresa el nuevo valor del arreglo

        numNuevoRegistros = numregistrosAnterior + nuevos; // nuevo tamanio del arreglo

        float *temp = realloc(calificaciones, numNuevoRegistros * sizeof(float)); // uso de realloc para expandir el arreglo en base al nuevo tamanio

        // imprime error por si hay un problema al expandir la memoria
        if(temp == NULL){
            printf("Error al ampliar memoria\n");
            free(calificaciones);
            return 1;
        }

        calificaciones = temp; // si se expande el puntero, se cambia 

        // pide las nuevas calificaciones
        capturaRegistros(numregistrosAnterior, numNuevoRegistros, calificaciones);
        // imprime las calificaciones ya ingresadas y las nuevas
        imprimirCalificacionesYpromedio(numNuevoRegistros, calificaciones);

    }else{

        imprimirCalificacionesYpromedio(numregistros, calificaciones); // si se elige la otra opcion se imprime las calificaciones ya ingresadas
    }

    free(calificaciones); // libera memoria

    printf("\nMemoria liberada correctamente.\n");

    return 0;
}
