#include <stdio.h>
#include <stdlib.h>

//Arteaga Perez Zabdiel Didier.

int main()
{
  int valor, *arreglo1, *arreglo2;
  printf("Cuantos numeros quiere almacenar? ");
  scanf("%d", &valor);

  printf("\n-----Malloc-----\n");

  arreglo1 = (int *)malloc(valor * sizeof(int));

  if(arreglo1 != NULL){
     printf("Vector reservado:\n\t[");
     for (int i = 0 ; i < valor ; i++){
     printf("%d ",*(arreglo1+i));
     }
  printf("]\n");
  printf("Se libera el espacio reservado.\n");
  free(arreglo1);
  }

   printf("\n-----Calloc-----\n");

  arreglo1 = (int *)calloc (valor, sizeof(int));

  if(arreglo1 != NULL){
     printf("Vector reservado:\n\t[");
     for (int i = 0 ; i < valor ; i++){
     printf("%d ",*(arreglo1+i));
     }
  printf("]\n");
  printf("Se libera el espacio reservado.\n");
  free(arreglo1);
  }

  printf("\n\n-------Fin de la parte 1 y 2------\n\n");

  printf("Ingrese la cantidad de numeros que quiera guardar:\n");
  scanf("%d", &valor);

arreglo2 = (int *)malloc(valor * sizeof(int));

   if(arreglo2 != NULL){
     for (int i = 0 ; i < valor ; i++){
     printf("Ingrese valor %d: ", i+1);
     scanf("%d", arreglo2+i);
     }
    printf("Vector reservado:\n\t[");
    for (int i = 0; i < valor; i++)
    {
       printf("%d ",*(arreglo2+i));
    }
    printf("]\n");
   }

int anteriorValor = valor;
   
printf("\nRedimensione el arreglo ingresando un nuevo numero: ");
scanf("%d", &valor);

arreglo2 = (int *)realloc(arreglo2, valor * sizeof(int));

    if(arreglo2 != NULL){
     for (int i = anteriorValor ; i < valor ; i++){
     printf("Ingrese valor %d: ", i+1);
     scanf("%d", arreglo2+i);
     }
    printf("Vector reservado:\n\t[");
    for (int i = 0; i < valor; i++)
    {
       printf("%d ",*(arreglo2+i));
    }
    printf("]\n");
    printf("Se libera el espacio reservado.\n");
    free(arreglo2);
   }

  return 0;
}
