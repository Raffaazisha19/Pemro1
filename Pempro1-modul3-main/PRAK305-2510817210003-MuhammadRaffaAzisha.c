#include <stdio.h>

void konversiDetik(long totalDetik) {
    const long DETIK_DALAM_HARI = 86400;
    long hari, jam, menit, detik;
    long sisaDetik;

    hari = totalDetik / DETIK_DALAM_HARI;
    sisaDetik = totalDetik % DETIK_DALAM_HARI;
    jam = sisaDetik / 3600;
    menit = (sisaDetik % 3600) / 60;
    detik = (sisaDetik % 3600) % 60;
    
    printf("");

    if (hari > 0) {
        printf("%ld hari %02ld:%02ld:%02ld\n", hari, jam, menit, detik);
    } else {
        printf("%02ld:%02ld:%02ld\n", jam, menit, detik);
    }
}

int main() {
    long inputDetik;

    printf("");
        if (scanf("%ld", &inputDetik) != 1) {
        printf("Input tidak valid. Masukkan hanya bilangan bulat.\n");
        return 1;
    }
    konversiDetik(inputDetik);
    return 0;
}