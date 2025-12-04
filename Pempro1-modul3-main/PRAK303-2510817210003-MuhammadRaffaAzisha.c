#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) {
        printf("Input tidak valid. Masukkan hanya bilangan bulat.\n");
        return 1;
    }

    if (N > 0) {
        printf("positif\n");
    } else if (N < 0) {
        printf("negatif\n");
    } else { 
        printf("nol\n");
    }

    return 0;
}