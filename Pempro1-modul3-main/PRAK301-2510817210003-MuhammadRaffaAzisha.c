#include <stdio.h>

void urutkanTigaAngka(int a, int b, int c) {
    int terkecil, tengah, terbesar;

    if (a <= b && a <= c) {
        terkecil = a;
        if (b <= c) {
            tengah = b;
            terbesar = c;
        } else {
            tengah = c;
            terbesar = b;
        }
    } else if (b <= a && b <= c) {
        terkecil = b;
        if (a <= c) {
            tengah = a;
            terbesar = c;
        } else {
            tengah = c;
            terbesar = a;
        }
    } else { 
        terkecil = c;
        if (a <= b) {
            tengah = a;
            terbesar = b;
        } else {
            tengah = b;
            terbesar = a;
        }
    }

    printf("%d %d %d", terkecil, tengah, terbesar);
}

int main() {
    int angka1, angka2, angka3;
    
    scanf("%d", &angka1);
    scanf("%d", &angka2);
    scanf("%d", &angka3);

    urutkanTigaAngka(angka1, angka2, angka3);

    return 0;
}