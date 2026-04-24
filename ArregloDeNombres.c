#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 5

void MostrarPersonas (char **arreglo);
void BuscarNombre (char **arreglo, char *palabra);

int main () {
    char *ArregloDeNombres[N], buff[50], palabra[20];
    int tamaNombre;

    for (int i = 0; i < N; i++)
    {
        printf("Ingrese un nombre: ");
        //fflush(stdin);
        gets(buff);
        tamaNombre = strlen(buff);
        ArregloDeNombres[i] = (char *) malloc (sizeof(char) * tamaNombre + 1);
        strcpy(ArregloDeNombres[i], buff);
    }
    
    MostrarPersonas(ArregloDeNombres);

    printf("Ingrese una palabra para buscar:");
    gets(palabra);

    BuscarNombre(ArregloDeNombres, palabra);

    return 0;
}

void MostrarPersonas (char **arreglo) {
    for (int i = 0; i < N; i++)
    {
         printf("Persona numero %d: %s\n", i,arreglo[i]);
    }
    
}

void BuscarNombre (char **arreglo, char *palabra)
{
    int i, resultado;
    while (i < N && resultado == 0)
    {
        if (strstr(arreglo[i], palabra) != NULL)
        {
            printf("El nombre encontrado es: %s", arreglo[i]);
            resultado = 1;
        } else {
            i++;
        }
    }
    if (resultado == 0)
    {
        printf("-1");
    }
    
    
}