 #include <stdio.h>
 #include <string.h>

int main()
{
    char password[]="Holiwis";
    char intento[20];

    
    do  {
        printf("Ingrese su contraseña:\n");
        scanf("%20s", intento);
        /*printf("Contraseña incorrecta!\n");
        printf("Ingrese su contraseña:\n");
        scanf("%20s", intento);*/
    } while (strcmp(password,intento));
    
    printf("Contraseña correcta. BIENVENIDO\n");
    return 0;
}