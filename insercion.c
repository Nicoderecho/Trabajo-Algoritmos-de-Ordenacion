// insercion.c

#include "algoritmosorden.h"

void insertionSort(int arr[], int n, int *comparaciones, int *movimientos) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        (*comparaciones)++; // Contar la comparación

        // Mover los elementos del subarreglo arr[0..i-1] que son
        // mayores que la llave, a una posición adelante de su posición actual
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
            (*movimientos)++; // Contar el movimiento
            (*comparaciones)++; // Contar la comparación
        }
        arr[j + 1] = key;
        (*movimientos)++; // Contar el movimiento
    }
}
