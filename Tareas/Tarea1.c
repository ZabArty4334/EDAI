#include <stdio.h>

//Arteaga Perez Zabdiel Didier

int main() {
int x = 5; // una variable normal
int *p; // un apuntador a entero

p = &x; // p guarda la dirección de x

printf("x vale: %d\n", x); // imprime 5
printf("Direccion de x: %p\n", &x); //imprime la direccion de la variable 
printf("p apunta a: %p\n", p); // imprime la direccion de la variable x
printf("Valor al que apunta p: %d\n", *p); // imprime 5

*p = 20; // modifica el valor de x a 20

printf("Nuevo valor de x: %d\n", x); // imprime 20


int w = 7; // variable normal
int *j = &w; // apuntador tipo entero que guarda el valor de  la variable "w"
int y = *j + 3; // operacion que suma el valor "w" mas 3 y lo guarda en la variable "y"

printf("1) w = %d\n", w); // imprime el valor de la valiable "w" que es 7
printf("2) *j = %d\n", *j); // imprime el valor de "w"
printf("3) j = %p\n", (void*)j); // imprime la direccion de "w" guardada en el apuntador
printf("4) &w = %p\n", (void*)&w); //imprime la direccion de "w"
printf("5) y = %d\n", y); // imprime el valor de la suma guardada en "y"

*j = 42; //modifica el valor de w a 42

printf("6) w = %d, *j = %d\n", w, *j); // imprime tanto el valor w como el valor nuevo guardado en j

int numeros[4] = {5, 10, 15, 20}; // variable que guarda un arreglo de 4 numeros ya definidos
int *e = numeros; // apuntador que guarda el arreglo
printf("1) numeros[2] = %d\n", numeros[2]); // imprime el numero 15 en la posicion 2 del arreglo
printf("2) *(e+2) = %d\n", *(e+2)); // imprime el numero 15 en la posicion 2 del arreglo
printf("3) *e = %d\n", *e); // imprime el numero 5 en la posicion 0 del arreglo
e++; //s e desplaza una posicion mas del arreglo osea suma 1 a la posicion en la que estabamos del arreglo
printf("4) *e = %d\n", *e); // imprime la posicion 2 del arreglo que es 10 debido a que le sumamos 1 en la anterior posicion

int a[5] = {2, 4, 6, 8, 10}; // una variable con un arreglo ya definido
int *h = a; // p apunta a a[0]
printf("1) a[1] = %d\n", a[1]); // imprime el numero 4 del arreglo en la posicion 1 
printf("2) *(a+3) = %d\n", *(a+3)); // imprime el numero 8 del arreglo en posicion 3
printf("3) *h++ = %d\n", *h++); // imprime el numero 2 del arreglo en la posicion y avanza 1 lugar
printf("4) *++h = %d\n", *++h); // avanza 1 lugar mas e imprime el numero 6 del arreglo en la posicion 2
printf("5) h[1] = %d\n", h[1]); // imprime el numero 8 del arreglo en la posicion 3(avanzando una posicion a partir del caso 4)
printf("6) *(h+=2) = %d\n", *(h+=2)); //imprime el numero 10 en la posicion 4 del arreglo(avanzando 2 posiciones a partir del caso 4)
printf("7) h - a = %ld\n", h - a); // imprime el numero 4 que es la pocision en la que se quedo "h" menos la pocision de "a" que es 0

return 0;
}