#ifndef MENU_H
#define MENU_H

#include <stddef.h>

void imprimirMenu();
void decoracionInicioMenu(int cantidad);
void seleccionMenu(const char textoMenu[], int tamanoDelMenu, int posicionDondeSeEscribeElMenu);

#endif