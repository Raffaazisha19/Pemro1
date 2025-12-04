#include <stdio.h>

char konversiNilai(int nilaiAngka) {
    if (nilaiAngka < 0 || nilaiAngka > 100) {
        return '?'; 
    }

    if (nilaiAngka >= 80) {
        return 'A';
    } else if (nilaiAngka >= 70) {
        return 'B';
    } else if (nilaiAngka >= 60) {
        return 'C';
    } else if (nilaiAngka >= 50) {
        return 'D';
    } else { 
        return 'E';
    }
}

int main() {
    int nilai;
    char huruf;
    
    if (scanf("%d", &nilai) != 1) {
        return 1;
    }

    huruf = konversiNilai(nilai);    
    if (huruf == '?') {
        printf("");
    } else {
        printf("%c\n", huruf);
    }

    return 0;
}