#include <stdio.h>
#include <stdlib.h>
#include "menu.h"

void limpiarConsola();

// PROTOTIPO DE LA FUNCIÓN CON PUNTERO
// Observa el asterisco (*): indica que recibirá una dirección de memoria, no un valor simple.
void agregarAlCarrito(float *apuntadorCuenta, float precioProducto);

int main()
{

  float totalAPagar = 0.0;
  int opcion = 0;
  int continuar = 1;

  do
  {
    limpiarConsola();
    imprimirMenu();

    printf("\n\t--- ESTADO DE CUENTA ---\n");
    printf("\tTotal acumulado: $%.2f\n", totalAPagar);
    printf("\t------------------------\n");

    printf("\nIngrese el numero del producto a comprar (1-5) o 0 para salir: ");
    scanf("%d", &opcion);

    float precio = 0.0;

    switch (opcion)
    {
    case 1:
      precio = 150.50;
      break;
    case 2:
      precio = 200.00;
      break;
    case 3:
      precio = 45.00;
      break;
    case 4:
      precio = 130;
      break;
    case 5:
      precio = 500.00;
      break;
    case 0:
      continuar = 0;
      break; // Salir
    default:
      printf("Opcion no valida.\n");
      break;
    }

    if (continuar && precio > 0)
    {
      printf("\nAgregando producto de $%.2f al carrito...\n", precio);

      // --- AQUÍ OCURRE LA MAGIA DEL PUNTERO ---
      // Usamos '&' (ampersand) para enviar la DIRECCIÓN DE MEMORIA de la variable 'totalAPagar'.
      // No enviamos el valor '0.0', enviamos la ubicación de la variable en la RAM.
      agregarAlCarrito(&totalAPagar, precio);

      printf("Presione Enter para continuar...");
      getchar();
      getchar();
    }

  } while (continuar == 1);

  limpiarConsola();
  printf("Gracias por su compra. Total final a pagar: $%.2f\n", totalAPagar);

  return 0;
}

void limpiarConsola()
{
#ifdef _WIN32
  system("cls");
#else
  system("clear");
#endif
}

// IMPLEMENTACIÓN DE LA FUNCIÓN CON PUNTERO
// Aquí 'cuenta' es un puntero (una dirección).
// Para acceder al valor que hay DENTRO de esa dirección, usamos el operador de "desreferencia" (*)
void agregarAlCarrito(float *apuntadorCuenta, float precioProducto)
{
  *apuntadorCuenta = *apuntadorCuenta + precioProducto;
}