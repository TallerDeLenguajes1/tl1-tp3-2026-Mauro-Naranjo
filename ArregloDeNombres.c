#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 5

void MostrarPersonas (char **arreglo);
void BuscarNombrePorId (char **arreglo, int id);
void BuscarNombrePorPalabra (char **arreglo, char *palabra);

int main () {
    char *ArregloDeNombres[N], buff[50], palabra[20];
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

    BuscarNombrePorId(ArregloDeNombres, id);

    printf("Ingrese una palabra para buscar:");
    gets(palabra);

    BuscarNombrePorPalabra(ArregloDeNombres, palabra);

    return 0;
}

void MostrarPersonas (char **arreglo) 
{
    for (int i = 0; i < N; i++)
    {
         printf("Persona numero %d: %s\n", i,arreglo[i]);
    }
    
}

void BuscarNombrePorId (char **arreglo, int id)
{
    if (id < N)
    {
        printf("En la posicion %d esta: %s", id,arreglo[id]);
    } else {
        printf("No se encontro el valor buscado");
    }
    
}

void BuscarNombrePorPalabra (char **arreglo, char *palabra)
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