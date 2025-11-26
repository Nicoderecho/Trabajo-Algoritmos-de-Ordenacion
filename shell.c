// shell.c

#include "algoritmosorden.h"

void shellSort(int tabla[], int n, int *comparaciones, int *movimientos) {
    int intervalo, i, j, temp;
    for (intervalo = n / 2; intervalo > 0; intervalo /= 2) {
        for (i = intervalo; i < n; i++) {
            (*movimientos)++;
            temp = tabla[i];
            for (j = i; j >= intervalo; j -= intervalo) {
                (*comparaciones)++;
                if (temp < tabla[j - intervalo]) {
                    tabla[j] = tabla[j - intervalo];
                    (*movimientos)++;
                } else {
                    break;
                }
            }
            tabla[j] = temp;
            (*movimientos)++;
        }
    }
}
