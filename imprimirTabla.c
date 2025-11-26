// imprimirTabla.c

#include <stdio.h>

#include "funcionestabla.h"

void imprimirTabla(int tabla[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", tabla[i]);
    }
    printf("\n");
}
