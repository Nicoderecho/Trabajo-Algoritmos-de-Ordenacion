//seleccion.c

#include "algoritmosorden.h"



void selectionSort(int tabla[], int n, int *comparaciones, int *movimientos) {
    int i, j, menor;
    for (i = 0; i < n - 1; i++) {
        menor = i;
        for (j = i + 1; j < n; j++) {
            (*comparaciones)++;
            if (tabla[j] < tabla[menor])
                menor = j;
        }
        // Intercambiar el elemento mínimo encontrado con el primer elemento
        int aux = tabla[menor];
        tabla[menor] = tabla[i];
        tabla[i] = aux;
        (*movimientos) += 2;
    }
}
