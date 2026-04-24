#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 5

void MostrarPersonas (char **arreglo);
void BuscarNombre (char **arreglo, int id);

int main () {
    char *ArregloDeNombres[N], buff[50];
    int tamaNombre, id;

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

    printf("Ingrese un ID para buscar:");
    scanf("%d", &id);

    BuscarNombre(ArregloDeNombres, id);

    return 0;
}

void MostrarPersonas (char **arreglo) 
{
    for (int i = 0; i < N; i++)
    {
         printf("Persona numero %d: %s\n", i,arreglo[i]);
    }
    
}

void BuscarNombre (char **arreglo, int id)
{
    if (id < N)
    {
        printf("En la posicion %d esta: %s", id,arreglo[id]);
    } else {
        printf("No se encontro el valor buscado");
    }
    
}