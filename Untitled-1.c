#include <stdio.h>
float calcularpromedio(float *vector, int tamaño);
int main(int argc, char *argv[]) {
    float notas[5] = {6, 7, 7.5, 6.5, 85};
    int tamaño = 5;
    for (int i = 0; i < 5; i++) {
        printf("%.2f\n", notas[i]);
    }
    
    printf("El promedio es: %.2f\n", calcularpromedio(notas, tamaño));

    return 0;
}
float calcularpromedio(float *vector, int tamaño) {
    float suma, promedio = 0;
    for (int i = 0; i < tamaño; i++) {
        suma = suma + vector[i];
    }
    promedio = suma / tamaño;
    return promedio;
}