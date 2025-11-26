// monticulo.c

#include "algoritmosorden.h"

// Función para ordenar mediante montículo (heapsort)
void heapsort(int tabla[], int size, int *comparaciones, int *movimientos) {
    int i, temp;

    // Construir el montículo
    construirMonticulo(tabla, size, comparaciones, movimientos);

    // Extraer elementos uno por uno del montículo
    for (i = size - 1; i > 0; i--) {
        // Intercambiar el elemento máximo con el último
        temp = tabla[0];
        tabla[0] = tabla[i];
        tabla[i] = temp;

        // Ajustar el montículo
        ajustarMonticulo(tabla, i, 0, comparaciones, movimientos);
    }
}

// Función para construir un montículo
void construirMonticulo(int tabla[], int size, int *comparaciones, int *movimientos) {
    int i;
    // Comenzar desde el último padre y ajustar cada subárbol como un montículo
    for (i = size / 2 - 1; i >= 0; i--) {
        ajustarMonticulo(tabla, size, i, comparaciones, movimientos);
    }
}

// Función para ajustar un montículo
void ajustarMonticulo(int tabla[], int size, int i, int *comparaciones, int *movimientos) {
    int mayor = i;
    int izquierda = 2 * i + 1;
    int derecha = 2 * i + 2;
    int temp;

    // Si el hijo izquierdo es mayor que el nodo raíz
    (*comparaciones)++;
    if (izquierda < size && tabla[izquierda] > tabla[mayor]) {
        mayor = izquierda;
    }

    // Si el hijo derecho es mayor que el nodo raíz o el hijo izquierdo
    (*comparaciones)++;
    if (derecha < size && tabla[derecha] > tabla[mayor]) {
        mayor = derecha;
    }

    // Si el mayor no es el nodo raíz
    if (mayor != i) {
        // Intercambiar el nodo raíz con el mayor
        temp = tabla[i];
        tabla[i] = tabla[mayor];
        tabla[mayor] = temp;
        (*movimientos) += 3; // Suma tres movimientos

        // Ajustar el subárbol afectado
        ajustarMonticulo(tabla, size, mayor, comparaciones, movimientos);
    }
}
