// quicksort.c

#include "algoritmosorden.h"

// Función para ordenar mediante QuickSort
void quicksort(int tabla[], int inicio, int fin, int *comparaciones, int *movimientos) {
    if (inicio < fin) {
        int p = particion(tabla, inicio, fin, comparaciones, movimientos);
        quicksort(tabla, inicio, p - 1, comparaciones, movimientos);
        quicksort(tabla, p + 1, fin, comparaciones, movimientos);
    }
}

// Función para realizar la partición en QuickSort
int particion(int tabla[], int inicio, int fin, int *comparaciones, int *movimientos) {
    int pivote = tabla[fin];
    int i = inicio - 1;
    int temp, j;
    for (j = inicio; j <= fin - 1; j++) {
        (*comparaciones)++;
        if (tabla[j] < pivote) {
            i++;
            temp = tabla[i];
            tabla[i] = tabla[j];
            tabla[j] = temp;
            (*movimientos) += 3;
        }
    }
    temp = tabla[i + 1];
    tabla[i + 1] = tabla[fin];
    tabla[fin] = temp;
    (*movimientos) += 3;
    return i + 1;
}
