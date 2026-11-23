#include <iostream>
using namespace std;

void garis () {
    printf("=============================\n");
}

float hitungLuasPersegi (float sisi) {
    float luas = sisi * sisi;
    return luas;
}

int main() {
    float sisi;
    printf("Kalkulator Persegi\n");
    garis();
    printf("Masukkan panjang sisi: ");
    cin >> sisi;
    garis();
    printf("Luas persegi %.2f x %.2f: %.2f\n", sisi, sisi, hitungLuasPersegi(sisi));
    return 0;
}