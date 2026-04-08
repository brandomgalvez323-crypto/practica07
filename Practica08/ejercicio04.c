#include <stdio.h>

int main()
{
    int num, suma=0;

    printf("Ingrese un numero (escribe 0 para salir)\n");
    scanf("%d", &num);

    do {
        suma = num + suma;
        scanf("%d", &num);
    } while (num !=0);
    
    printf("La suma es: %d\n", suma);
    return 0;
}