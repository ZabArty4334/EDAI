#include <stdio.h>

int main() {
int datos[5] = {1,8,9,10,13};
int *p = datos;

for ( int i = 0; i < 5; i++)
{
    if(*(p+i) % 2 == 0){
        *(p+i) = 0;
        printf("%d ", *(p+i));
    } else {
        printf("%d ", *(p+i));
    }
}


return 0;
}