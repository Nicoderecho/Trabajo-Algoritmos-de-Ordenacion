// generar_tabla_inversa_ordenada.c

#include "funcionestabla.h"

void generar_tabla_inversa_ordenada(int tabla[], int n) {
    int i;
	for (i = 0; i < n; i++) {
        tabla[i] = n - i;
    }
}
