#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct Producto {
    int ProductoID; //Numerado en ciclo iterativo
    int cantidad;
    char *TipoProducto;
    float PrecioUnitario;
}Producto;

typedef struct Cliente {
    int ClienteID;
    char *NombreCliente;
    int CantidadProductosAPedir;
    Producto *Productos;
}Cliente;

float CostoTotal (Producto Productos);

int main () {
    int cantidadClientes;
    char buff[50];
    char *TiposProductos[]={"Galletas", "Snack", "Cigarrillos", "Caramelos", "Bebidas"};
    srand(time(NULL));
    
    printf("Ingrese la cantidad de clientes:");
    scanf("%d", &cantidadClientes);

    getchar();
    
    Cliente *clientes = (Cliente *)malloc(cantidadClientes * sizeof(Cliente)); 
    
    for (int i = 0; i < cantidadClientes; i++)
    {
        clientes[i].ClienteID = i+1;
        printf("Ingrese el nombre del cliente:\n");
        gets(buff);
        
        clientes[i].NombreCliente = (char *)malloc((strlen(buff) + 1) * sizeof(char));
        strcpy(clientes[i].NombreCliente, buff);
        
        clientes[i].CantidadProductosAPedir = rand() % 5 + 1;
        clientes[i].Productos = (Producto *)malloc(clientes[i].CantidadProductosAPedir * sizeof(Producto));
        
        for (int j = 0; j < clientes[i].CantidadProductosAPedir; j++)
        {
            clientes[i].Productos[j].ProductoID = j+1;
            clientes[i].Productos[j].cantidad = rand() % 10 + 1;
            clientes[i].Productos[j].TipoProducto = TiposProductos[rand() % 5];
            clientes[i].Productos[j].PrecioUnitario = rand() % 91 + 10;
        }
        
    }
    
    for (int i = 0; i < cantidadClientes; i++)
    {
        printf("\nEl ID del cliente es: %d", clientes[i].ClienteID);
        printf("\nEl nombre del cliente es: %s", clientes[i].NombreCliente);
        printf("\nLa cantidad de productos a pedir: %d", clientes[i].CantidadProductosAPedir);
        printf("\n");
        
        float totalCliente = 0;
        for (int j = 0; j < clientes[i].CantidadProductosAPedir; j++)
        {
            printf("\nID del producto: %d", clientes[i].Productos[j].ProductoID);
            printf("\nCantidad: %d", clientes[i].Productos[j].cantidad);
            printf("\nTipo de producto: %s", clientes[i].Productos[j].TipoProducto);
            printf("\nPrecio unitario: %.2f", clientes[i].Productos[j].PrecioUnitario);
            
            float precioTotal = 0;
            precioTotal = CostoTotal(clientes[i].Productos[j]);
            printf("\nEl precio total de este producto es: $%.2f", precioTotal);
            printf("\n");
            
            totalCliente = totalCliente + precioTotal;
        }
        
        printf("\nEl total del Cliente es: %.2f", totalCliente);
    }
    
    for (int i = 0; i < cantidadClientes; i++)
    {
        free(clientes[i].NombreCliente);
        free(clientes[i].Productos);
    }
    free(clientes);

    return 0;
}

float CostoTotal (Producto Productos)
{
    return Productos.cantidad * Productos.PrecioUnitario;
}