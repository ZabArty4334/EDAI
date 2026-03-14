// Arteaga Perez Zabdiel Didier

#include <stdio.h>
#include <string.h>

#define TAM 10      // cuántas películas guardaremos
#define NUM_DIR 2   // cuántos directores por película
#define ENCONTRADO 0 // variable que dice si encontramos o no

//Estructura de registro de pelicula
struct pelicula {

char nombre[20];
char genero[20];
int anio;
int numeroDirectores;
char directores[NUM_DIR][20];

};

struct pelicula videoteca[TAM];

//Funcion para agregar una pelicula
void addPelicula(int i){
if(i>=TAM){
    printf("La videoteca ya esta llena.\n");
    return;
}
printf("Ingrese los datos de la pelicula %d\n", i+1);
printf("Nombre: ");
scanf(" %19[^\n]", videoteca[i].nombre);
printf("Genero: ");
scanf(" %19[^\n]", videoteca[i].genero);
printf("Lanzamiento(anio): ");
scanf("%d", &videoteca[i].anio);

do{
printf("Numero de directores (1-2): ");
scanf("%d", &videoteca[i].numeroDirectores);
if((videoteca[i].numeroDirectores == 1) || (videoteca[i].numeroDirectores == 2)){
 for(int j = 0; j < videoteca[i].numeroDirectores; j++){
        printf("Director %d: ", j+1);
        scanf(" %19[^\n]", videoteca[i].directores[j]);
    }

    printf("Pelicula agregada correctamente.\n\n");
} else {
    printf("\nIngresa una opcion valida 1-2\n");
    while(getchar() != '\n');
}

} while(videoteca[i].numeroDirectores <= 0 || videoteca[i].numeroDirectores > NUM_DIR);
    
}

//Funcion para imprimir una pelicula en cada caso
void printPelicula(int contador){
     printf("\nPelicula: Videoteca %d\n\n", contador+1);
    printf("Nombre: ");
    printf("%s\n", videoteca[contador].nombre);
    printf("Genero: ");
    printf("%s\n", videoteca[contador].genero);
    printf("Lanzamiento(anio): ");
    printf("%d\n", videoteca[contador].anio);
    printf("Numero de directores: ");
    printf("%d\n", videoteca[contador].numeroDirectores);
    for(int t = 0; t < videoteca[contador].numeroDirectores; t++ ){
         printf("Director %d: ", t+1);
          printf("%s\n", videoteca[contador].directores[t]);
    }
    printf("\n");
}

//Buscador de peliculas
void buscador(int pelicula){

    if(pelicula <=0){
        printf("No hay peliculas registradas.\n");
        return;
    }

    int search, anio, found, t;
    char director[20], nombre[20];
do
{
    printf("Ingresa una de las siguientes opciones para buscar:\n");
    printf("1. Busqueda por anio\n");
    printf("2. Busqueda por director\n");
    printf("3. Busqueda por nombre\n");
    printf("4. Volver al menu\n");
    printf("Opcion: ");
    scanf("%d", &search);
    switch (search)
    {
    case 1: // Busqueda por anio
    found = ENCONTRADO;
        printf("Ingrese el anio de su pelicula: ");
        scanf("%d", &anio);
        for(int p = 0; p < pelicula; p++){
        if(anio == videoteca[p].anio){
    found = 1;
    printPelicula(p);
        }} 
    if(!found)printf("\n\nPelicula no encontrada\n\n");
    break;
    case 2: // Busqueda por director
    found = ENCONTRADO;
        printf("Ingrese el director de su pelicula: ");
        scanf(" %19[^\n]", director);
        for(int j = 0; j < pelicula; j++){
            for(int l = 0; l < videoteca[j].numeroDirectores; l++){
        if(strcasecmp(director, videoteca[j].directores[l]) == 0){
    found = 1;
    printPelicula(j);
        }}
        }
    if(!found)printf("\n\nPelicula no encontrada\n\n");   
    break;
    case 3: // Busqueda por nombre de la pelicula
    found = ENCONTRADO;
        printf("Ingrese el nombre de su pelicula: ");
        scanf(" %19[^\n]", nombre);
        for(int a = 0; a < pelicula; a++){
        if(strcasecmp(nombre, videoteca[a].nombre) == 0){
    found = 1;
    printPelicula(a);
        }}
    if(!found)printf("\n\nPelicula no encontrada\n\n");
    break;
    case 4:
    return;
    break;
    default:
    printf("Ingrese un numero valido de las opciones 1-4.");
        break;
    }
} while ( search != 4);
}

//Mostrar videoteca
void catalogo(int pelicula){

    if(pelicula <= 0) {
        printf("\n\nNo hay peliculas registradas\n\n");
        return;
    }else {
           for(int v = pelicula-1; v >= 0; v--){
          printPelicula(v);
           }    
           return;
           }
}

//Generos de peliculas
void movieGenero(int peliculas){
int contgenero = 0;
char generoBuscador[20];
printf("\nIngrese genero para contar: ");
scanf(" %19[^\n]", generoBuscador);
printf("\nPeliculas con ese genero %s encontradas\n", generoBuscador);
for (int o = 0; o < peliculas; o++)
{
    if(strcasecmp(generoBuscador, videoteca[o].genero) == 0){
            printf("-%s\n", videoteca[o].nombre);
            contgenero++;
        }
    }

    printf("\nExisten %d peliculas del genero %s\n", contgenero, generoBuscador);
}


// Menu principal
int main(void) {

    int n;
    int peliculas = 0;
    
    do{
    printf("Hola bienvenido a la Videoteca de la UNAM\n");
    printf("Ingrese un numero de las opciones a la cual desea acceder:\n");
    printf("1. Agregar una pelicula.\n");
    printf("2. Buscar una pelicula.\n");
    printf("3. Ver el catalogo de peliculas.\n");
    printf("4. Peliculas por genero.\n");
    printf("5. Salir\n");
    printf("Opcion: ");
    scanf("%d", &n);
    
     switch (n)
     {
     case 1:
    while(peliculas < TAM){
    addPelicula(peliculas);
    peliculas++;

    char continuar;
    if(peliculas < TAM){
    printf("Desea agregar otra pelicula? (s/n): ");
    scanf(" %c", &continuar);

    if(continuar == 'n' || continuar == 'N'){
        break;
       }
    } else {printf("\nVideoteca llena\n");}
    }
    break;
     case 2:
    buscador(peliculas);
     break;
     case 3:
    catalogo(peliculas);
     break;
     case 4:
    movieGenero(peliculas);
     break;
     case 5:
    printf("Fin del programa");
      return 0;
     break;
     default:  
    printf("Ingrese un numero valido del 1-5\n");
     break;
     }
    } while ( n != 5 );

    return 0; // Fin del programa correcto
}