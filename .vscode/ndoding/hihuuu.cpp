#include <iostream>
using namespace std;

void tampilMahasiswa (string nim, string nama);
void tampilMahasiswa (string nim, string nama, int umur, char jenisK);
int cariUmurMin (int u[], int size);
int cariUmurMax (int u[], int size);

int main () {
    string nimNama [2][3] = {{"003", "004", "005"}, {"Adel", "Nuha", "Niko"}};
    int umur [3] = {25, 22, 24};
    char jenisK [5] = {'P', 'L', 'L'};

    cout << "Mahasiswa Lengkap\n=============================" << endl;
    for (int j = 0; j < 3; j++) {
        cout << "~> Mahasiswa ke-" << j << endl;
        tampilMahasiswa(nimNama[0][j], nimNama[1][j], umur[j], jenisK[j]);
    }

    cout << "\nMahasiswa Umur Termuda\n=============================" << endl;
    int index = cariUmurMin(umur, (sizeof(umur) / sizeof(*umur)));
    tampilMahasiswa(nimNama[0][index], nimNama[1][index]);

    cout << "\nMahasiswa Umur Tertua\n=============================" << endl;
    index = cariUmurMax(umur, (sizeof(umur) / sizeof(*umur)));
    tampilMahasiswa(nimNama[0][index], nimNama[1][index]);
    return 0;
}

int cariUmurMax (int u[], int size) {
    int index = 0;
    for (int i = 0; i < size; i++) {
        if (u[i] > u[index])
            index = i;
    }
    return index;
}

int cariUmurMin (int u[], int size) {
    int index = 0;
    for (int i = 0; i < size; i++) {
        if (u[i] < u[index])
            index = i;
    }
    return index;
}

void tampilMahasiswa (string nim, string nama) {
    cout << "NIM\t: " << nim << endl;
    cout << "Nama\t: " << nama << endl;
}

void tampilMahasiswa (string nim, string nama, int umur, char jenisK) {
    cout << "NIM\t: " << nim << endl;
    cout << "Nama\t: " << nama << endl;
    cout << "Umur\t: " << umur << endl;
    cout << "Gender\t: " << jenisK << endl;
}