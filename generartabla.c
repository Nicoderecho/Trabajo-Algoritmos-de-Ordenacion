// generarTabla.c

#include <stdio.h>
#include <stdlib.h>

#include "funcionestabla.h"

void generarTabla_aleatoria(int tabla[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        tabla[i] = rand() % 1000;
    }
}
