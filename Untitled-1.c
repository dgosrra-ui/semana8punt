#include <stdio.h>
float calcularpromedio(float *notas, int tamaño)
int main(int argc, char *argv[]) {
    float notas[5] = {6, 7, 7.5, 6.5, 85};
    int tamaño = 5
    for (int i = 0; i < 5; i++) {
        printf("%.2f\n", notas[i]);
    }
    
    calcularpromedio(notas, tamaño);
    return 0;
}