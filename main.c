#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "algoritmosorden.h"
#include "funcionestabla.h"

int main() {

    // Declaracion de variables importantes

    int comparaciones = 0;
    int movimientos = 0;
    clock_t inicio, fin;
    double tiempo_ordenado;

    srand(time(NULL)); // Semilla para números aleatorios

    printf("Generador de tablas\n\n");
    int opcion, n;
    printf("Seleccione una opcion:\n1. Tabla aleatoria\n2. Tabla ordenada\n3. Tabla ordenada inversamente\nOpcion: ");
    scanf("%d", &opcion);

    printf("Ingrese el tamano de la tabla: ");
    scanf("%d", &n);
    int tabla[n]; // Crear la tabla de tamaño n

    switch (opcion) {
        case 1:
            generarTabla_aleatoria(tabla, n);
            printf("Tabla aleatoria: ");
            imprimirTabla(tabla, n);
            break;
        case 2:
            generar_tabla_ordenada(tabla, n);
            printf("Tabla ordenada: ");
            imprimirTabla(tabla, n);
            break;
        case 3:
            generar_tabla_inversa_ordenada(tabla, n);
            printf("Tabla ordenada inversamente: ");
            imprimirTabla(tabla, n);
            break;
        default:
            printf("Opcion inválida\n");
            break;
    }
	 // switch para seleccionar el algoritmo de ordenamiento

    printf("\nSeleccione un algoritmo de ordenamiento:\n");
    printf("1. Burbuja\n");
    printf("2. Insercion\n");
    printf("3. Seleccion\n");
    printf("4. Shell\n");
    printf("5. Monticulo\n");
    printf("6. QuickSort\n");
    printf("Opcion: ");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            inicio = clock();                                        // Iniciar el temporizador
            bubbleSort(tabla, n,&comparaciones, &movimientos);
            fin = clock();                                           // Finalizo el temporizador
            tiempo_ordenado = (double)(fin - inicio)/CLOCKS_PER_SEC; // Calculo el tiempo trancurrido
            printf("Tabla ordenada con Burbuja: ");
            imprimirTabla(tabla, n);
            break;
        case 2:
            inicio = clock();                                        // Repito el proceso de calcular el tiempo igual en todos los case
            insertionSort(tabla, n, &comparaciones, &movimientos);
            fin = clock();
            tiempo_ordenado = (double)(fin - inicio)/CLOCKS_PER_SEC;
            printf("Tabla ordenada con Inserción: ");
            imprimirTabla(tabla, n);
            break;
        case 3:
            inicio = clock();
            selectionSort(tabla, n, &comparaciones, &movimientos);
            fin = clock();
            tiempo_ordenado = (double)(fin - inicio)/CLOCKS_PER_SEC;
            printf("Tabla ordenada con Seleccion: ");
            imprimirTabla(tabla, n);
            break;
        case 4:
            inicio = clock();
            shellSort(tabla, n, &comparaciones, &movimientos);
            fin = clock();
            tiempo_ordenado = (double)(fin - inicio)/CLOCKS_PER_SEC;
            printf("Tabla ordenada con Shell: ");
            imprimirTabla(tabla, n);
            break;
        case 5:
            inicio = clock();
            heapsort(tabla, n, &comparaciones, &movimientos);
            fin = clock();
            tiempo_ordenado = (double)(fin - inicio)/CLOCKS_PER_SEC;
            printf("Tabla ordenada con Monticulo: ");
            imprimirTabla(tabla, n);
            break;
        case 6:
            inicio = clock();
            quicksort(tabla, 0, n-1, &comparaciones, &movimientos);
            fin = clock();
            tiempo_ordenado = (double)(fin - inicio)/CLOCKS_PER_SEC;
            printf("Tabla ordenada con QuickSort: ");
            imprimirTabla(tabla, n);
            break;
        default:
            printf("Opcion invalida\n");
            break;
    }

    printf("\n");

    // Imprimir estadísticas

    printf("Numero de comparaciones: %d\n", comparaciones);
    printf("Numero de movimientos: %d\n", movimientos);
    printf("Tiempo ordenado: %f segundos\n", tiempo_ordenado);


    return 0;
}

