#include <stdio.h>

void ejaanBilanganCacah(int N) {
    if (N < 0 || N > 99) {
        if (N == 100) {
            printf("Anda Menginput Melebihi Limit Bilangan\n");
        } else {
            printf("Input di luar rentang 0-100\n");
        }
    } 
    else if (N == 0) {
        printf("Nol\n");
    } 
    else if (N >= 1 && N <= 9) {
        printf("Satuan\n");
    } 
    else if (N >= 11 && N <= 19) {
        printf("Belasan\n");
    } 
    else {
        printf("Puluhan\n");
    }
}

int main() {
    int N;    
    if (scanf("%d", &N) != 1) {
        return 1;
    }
    printf("");
    ejaanBilanganCacah(N);

    return 0;
}