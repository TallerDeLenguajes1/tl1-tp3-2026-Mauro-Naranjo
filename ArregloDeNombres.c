#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 5

void MostrarPersonas (char **arreglo);

int main () {
    char *ArregloDeNombres[N], buff[50];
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

    return 0;
}

void MostrarPersonas (char **arreglo) {
    for (int i = 0; i < N; i++)
    {
         printf("Persona numero %d: %s\n", i,arreglo[i]);
    }
    
}