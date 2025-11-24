#include "menu.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void imprimirMenu()
{
  const int tamanoDelMenu = 80;
  const int posicionDondeSeEscribeElMenu = 5;
  decoracionInicioMenu(tamanoDelMenu);
  seleccionMenu("TIENDA DE ROPA", tamanoDelMenu, 30);
  seleccionMenu("DON CHUCHO", tamanoDelMenu, 32);
  seleccionMenu("PRIMER PRODUCTO ----> $150.50", tamanoDelMenu, posicionDondeSeEscribeElMenu);
  seleccionMenu("SEGUNDO PRODUCTO ----> $200", tamanoDelMenu, posicionDondeSeEscribeElMenu);
  seleccionMenu("TERCERO PRODUCTO ----> $45", tamanoDelMenu, posicionDondeSeEscribeElMenu);
  seleccionMenu("CUARTO PRODUCTO ----> $130", tamanoDelMenu, posicionDondeSeEscribeElMenu);
  seleccionMenu("QUINTO PRODUCTO ----> $500", tamanoDelMenu, posicionDondeSeEscribeElMenu);
  decoracionInicioMenu(tamanoDelMenu);
}

void decoracionInicioMenu(int cantidad)
{
  for (int i = 0; i < cantidad; i++)
  {
    printf("=");
  }
  printf("\n");
}

void seleccionMenu(const char textoMenu[], int tamanoDelMenu, int posicionDondeSeEscribeElMenu)
{
  int tamanoDelTexto = strlen(textoMenu);

  if (tamanoDelTexto >= tamanoDelMenu || tamanoDelTexto + posicionDondeSeEscribeElMenu >= tamanoDelMenu)
  {
    puts(textoMenu);
    return;
  }

  char nuevoTextoDelMenu[tamanoDelMenu + 1];

  for (int i = 0; i < tamanoDelMenu; i++)
  {
    nuevoTextoDelMenu[i] = ' ';
  }

  nuevoTextoDelMenu[0] = '=';
  nuevoTextoDelMenu[tamanoDelMenu - 1] = '=';

  strncpy(
      nuevoTextoDelMenu + posicionDondeSeEscribeElMenu, // Destino: dentro del array, a partir de la posición
      textoMenu,                                        // Fuente
      tamanoDelTexto                                    // Cantidad de caracteres a copiar
  );

  nuevoTextoDelMenu[tamanoDelMenu] = '\0';

  puts(nuevoTextoDelMenu);
}