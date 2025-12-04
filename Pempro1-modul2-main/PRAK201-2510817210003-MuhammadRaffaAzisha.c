#include <stdio.h>
#include <string.h>

int main() {
    char nama[25], NIM[25], kelas[25], TTL[25], alamat[50], hobby[25], nohp[15];
    printf("Nama\t\t\t: ");
    fgets(nama, sizeof(nama), stdin);
    printf("NIM\t\t\t: ");
    fgets(NIM, sizeof(NIM), stdin);
    printf("Kelas Paralel\t\t: ");
    fgets(kelas, sizeof(kelas), stdin);
    printf("Tempat/Tanggal Lahir\t: ");
    fgets(TTL, sizeof(TTL), stdin);
    printf("Alamat\t\t\t: ");
    fgets(alamat, sizeof(alamat), stdin);
    printf("Hobby\t\t\t: ");
    fgets(hobby, sizeof(hobby), stdin);
    printf("No. HP\t\t\t: ");
    fgets(nohp, sizeof(nohp), stdin);
    nama[strcspn(nama, "\n")] = 0;
    NIM[strcspn(NIM, "\n")] = 0;
    kelas[strcspn(kelas, "\n")] = 0;
    TTL[strcspn(TTL, "\n")] = 0;
    alamat[strcspn(alamat, "\n")] = 0;
    hobby[strcspn(hobby, "\n")] = 0;
    nohp[strcspn(nohp, "\n")] = 0;
    printf("\n");
    printf("Nama\t\t\t: %s\n", nama);
    printf("NIM\t\t\t: %s\n", NIM);
    printf("Kelas Paralel\t\t: %s\n", kelas);
    printf("Tempat/Tanggal Lahir\t: %s\n", TTL);
    printf("Alamat\t\t\t: %s\n", alamat);
    printf("Hobby\t\t\t: %s\n", hobby);
    printf("No. HP\t\t\t: %s\n", nohp);
    return 0;
}