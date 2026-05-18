#include <stdio.h>

int main(int argc, char *argv[]) {
    float v[5] = {6, 7, 7.5, 6.5, 85};
    for (int i = 0; i < 5; i++) {
        printf("%f\n", v[i]);
    }
    return 0;
}