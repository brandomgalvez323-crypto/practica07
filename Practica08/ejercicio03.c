#include <stdio.h>

int main()
{
    int num, i=0;

    while (num != 0) {
        printf("Ingrese un numero (escribe 0 para salir)\n");
        scanf("%d", &num);
        if (num>0)
        {
            i = i + 1;
        }
        
    }
    printf("Hubo %d numeros positivos\n", i);
    return 0;
}