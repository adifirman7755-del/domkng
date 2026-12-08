#include <iostream>

using namespace std;

int main(){

    // Pendahuluan biar ga kosong
    cout << "============================================" << endl;
    cout << "Selamat Datang Di Kalkulator Relasi Himpunan" << endl;
    cout << "============================================" << endl << endl;

    // Kode untuk memilih fitur yang ingin digunakan
    int pilihanFitur;
    cout << "Silakan Pilih Fitur Mana Yang Ingin Anda Gunakan!\n";
    cout << "1. Membuat Sifat Relasi Himpunan\n";
    cout << "2. Mengecek Sifat Dari Relasi Himpunan\n";
    cout << "Pilihan Anda (1-2): ";
    cin >> pilihanFitur;

    // Kode untuk mengeksekusi fitur yang dipilih
    // Kode untuk membuat sifat relasi himpunan
    if (pilihanFitur == 1){

        // Kode untuk menginputkan jumlah anggota himpunan
        int jumlahAnggota;
        cout << "\n=== Membuat Sifat Relasi Himpunan ===" << endl << endl;
        cout << "Aturan: Jumlah anggota himpunan harus lebih dari 0 dan tidak boleh sama." << endl;
        cout << "Contoh: Jika ada 3 anggota himpunan, misal {a, b, c}, maka jumlah anggota himpunan adalah 3" << endl;
        cout << "Silakan Masukkan Jumlah Anggota Himpunan: ";
        cin >> jumlahAnggota;


    // Kode untuk menginputkan anggota himpunan
    string anggotaHimpunan[50];
    for (int i = 0; i < jumlahAnggota; i++){
        cout << "Anggota ke-" << i + 1 << ": ";
        cin >> anggotaHimpunan[i];

        // Kode untuk mengecek apakah anggota himpunan yang dimasukkan sama dengan anggota himpunan sebelumnya
        for (int p = 0; p < i; p++){
            if (anggotaHimpunan[i] == anggotaHimpunan[p]){
                cout << "Anggota himpunan tidak boleh sama, silakan masukkan anggota himpunan yang berbeda!" << endl;
                i--;
            }
        }
    }
    
    // Kode untuk menampilkan hasil dari inputan anggota himpunan
    cout << "\nAnggota Himpunan Yang Dihasilkan: " << endl;
    cout << "{";
    for (int i = 0; i < jumlahAnggota; i++){
        cout << anggotaHimpunan[i];
        if (i < jumlahAnggota - 1){
            cout << ",";
        }
    }
    cout << "}" << endl << endl;

    // Kode untuk mengulang proses pembuatan sifat relasi himpunan
    char ulang;
    do {

        // Kode untuk memilih sifat relasi himpunan yang diinginkan
        int pilihanSifatRelasi;
        cout << "==========================================================" << endl;
        cout << "Silakan Pilih Sifat Relasi Himpunan Yang Ingin Dihasilkan:" << endl;
        cout << "==========================================================" << endl;
        cout << "1. Sifat Refleksif" << endl;
        cout << "2. Sifat Setangkup" << endl;
        cout << "3. Sifat Menghantar" << endl;
        cout << "Pilihan Anda: ";
        cin >> pilihanSifatRelasi;

        // Kode untuk menampilkan hasil dari pilihan sifat relasi himpunan yang diinginkan
        switch (pilihanSifatRelasi){

            // Kode untuk menampilkan sifat refleksif
            case 1:
                cout << "\n=== Sifat Refleksif ===" << endl << endl;
                cout << "Aturan: Setiap anggota himpunan harus memiliki cerminan dengan dirinya sendiri." << endl;
                cout << "Contoh: Pada himpunan {a, b, c}, relasi {(a, a), (b, b), (c, c)} bersifat refleksif karena setiap anggota berpasangan dengan dirinya sendiri." << endl << endl;
                cout << "Maka sifat refleksif dari anggota himpunan {";
                for (int i = 0; i < jumlahAnggota; i++){
                    cout << anggotaHimpunan[i];
                    if (i < jumlahAnggota - 1){
                        cout << ",";
                    }
                }
                cout << "} adalah: " << endl;

                cout << "{";
                for (int i = 0; i < jumlahAnggota; i++){
                    cout << "(" << anggotaHimpunan[i] << ", " << anggotaHimpunan[i] << ")";
                    if (i < jumlahAnggota - 1){
                        cout << ", ";
                    }
                }
                cout << "}" << endl;
                break;

            // Kode untuk menampilkan sifat setangkup
            case 2:
                cout << "\n=== Sifat Setangkup ===" << endl << endl;
                cout << "Aturan: Jika ada anggota (a, b) yang termasuk dalam relasi, maka (b, a) juga harus termasuk." << endl;
                cout << "Contoh: Untuk himpunan {a, b, c}, dan di dalam relasi himpunan tersebut" << endl;
                cout << "memiliki anggota {(a, b), (b, a)} maka untuk relasi tersebut bersifat setangkup" << endl;
                cout << "karena setiap pasangan punya kebalikannya." << endl << endl;
                cout << "Maka sifat setangkup dari anggota himpunan {";
                for (int i = 0; i < jumlahAnggota; i++){
                    cout << anggotaHimpunan[i];
                    if (i < jumlahAnggota - 1){
                        cout << ",";
                    }
                }
                cout << "} adalah: " << endl;

                cout << "{";
                if (jumlahAnggota == 1){
                    cout << "(" << anggotaHimpunan[0] << ", " << anggotaHimpunan[0] << ")";
                }
                else {
                    for (int i = 0; i < jumlahAnggota - 1; i++){
                        cout << "(" << anggotaHimpunan[i] << ", " << anggotaHimpunan[i + 1] << "), ";
                        cout << "(" << anggotaHimpunan[i + 1] << ", " << anggotaHimpunan[i] << ")";
                        if (i < jumlahAnggota - 2){
                            cout << ", ";
                        }
                    }
                }
                cout << "}" << endl;
                break;

            // Kode untuk menampilkan sifat menghantar
            case 3:
                cout << "\n=== Sifat Menghantar ===" << endl << endl;
                cout << "Aturan: Jika ada anggota (a, b) dan (b, c) yang termasuk dalam relasi, maka (a, c) juga harus termasuk." << endl;
                cout << "Contoh: Jika sebuah himpunan memiliki anggota {a, b, c}, maka sifat menghantarnya adalah {(a, b), (b, c), (a, c)}." << endl << endl;
                cout << "Maka sifat menghantar dari anggota himpunan {";
                for (int i = 0; i < jumlahAnggota; i++){
                    cout << anggotaHimpunan[i];
                    if (i < jumlahAnggota - 1){
                        cout << ",";
                    }
                }
                cout << "} adalah: " << endl;

                cout << "{";
                if (jumlahAnggota < 3){
                    cout << "Minimal butuh 3 anggota himpunan untuk dapat membuat sifat menghantar";
                }
                else {
                    for (int i = 0; i < jumlahAnggota - 2; i++){
                        cout << "(" << anggotaHimpunan[i] << ", " << anggotaHimpunan[i + 1] << "), ";
                        cout << "(" << anggotaHimpunan[i + 1] << ", " << anggotaHimpunan[i + 2] << "), ";
                        cout << "(" << anggotaHimpunan[i] << ", " << anggotaHimpunan[i + 2] << ")";
                        if (i < jumlahAnggota - 3){
                            cout << ", ";
                        }
                    }
                }
                cout << "}" << endl;
                break;
            
            // Kode untuk menampilkan pesan jika pilihan sifat relasi himpunan tidak valid
            default:
                cout << "Pilihan tidak valid!" << endl;
        }

        // Kode untuk menanyakan apakah ingin membuat sifat relasi lain dengan himpunan yang sama
        cout << "\nApakah Anda ingin membuat sifat relasi lain dengan anggota himpunan yang sama? (y/n): ";
        cin >> ulang;
        cout << endl;
    
    // Kode untuk menampilkan pesan terima kasih jika tidak ingin membuat sifat relasi lain
    }
    while (ulang == 'y' || ulang == 'Y');
        cout << "Terima kasih telah menggunakan kalkulator ini!" << endl;
    }
    // Fitur 2: Mengecek sifat dari relasi himpunan
    else if (pilihanFitur == 2) {
        cin.ignore();

        string anggotaRelasi;
        bool formatValid = false;

        cout << "\n=== Mengecek Sifat Relasi Himpunan ===" << endl << endl;
        cout << "Aturan: Masukkan anggota relasi dalam format (a, b), (c, d), (e, f)" << endl;

        do {
            cout << "Silakan Masukkan Anggota Relasinya: ";
            getline(cin, anggotaRelasi);

            formatValid = true;
            int jumlahPasanganValid = 0;
            int n = (int)anggotaRelasi.length();

            if (n == 0) {
                formatValid = false;
            }

            int i = 0;
            while (i < n && formatValid) {
                while (i < n && anggotaRelasi[i] == ' ') {
                    i++;
                }
                if (i >= n) break;

                if (anggotaRelasi[i] != '(') {
                    formatValid = false;
                    break;
                }
                i++;

                string kiri = "", kanan = "";
                bool ketemuKoma = false;
                bool ketemuTutup = false;

                while (i < n && anggotaRelasi[i] != ')') {
                    if (anggotaRelasi[i] == ',') {
                        ketemuKoma = true;
                        i++;
                        break;
                    }
                    if (anggotaRelasi[i] != ' ') {
                        kiri += anggotaRelasi[i];
                    }
                    i++;
                }

                if (ketemuKoma) {
                    while (i < n) {
                        if (anggotaRelasi[i] == ')') {
                            ketemuTutup = true;
                            i++;
                            break;
                        }
                        if (anggotaRelasi[i] == ',') {
                            formatValid = false;
                            break;
                        }
                        if (anggotaRelasi[i] != ' ') {
                            kanan += anggotaRelasi[i];
                        }
                        i++;
                    }
                }

                if (!ketemuTutup || !ketemuKoma || kiri.empty() || kanan.empty()) {
                    formatValid = false;
                    break;
                }

                jumlahPasanganValid++;

                while (i < n && anggotaRelasi[i] == ' ') {
                    i++;
                }
                if (i < n) {
                    if (anggotaRelasi[i] == ',') {
                        i++;
                        while (i < n && anggotaRelasi[i] == ' ') {
                            i++;
                        }
                        if (i >= n) {
                            formatValid = false;
                            break;
                        }
                    } else {
                        formatValid = false;
                        break;
                    }
                }
            }

            if (jumlahPasanganValid == 0) {
                formatValid = false;
            }

            if (!formatValid) {
                cout << "Format Anda salah, silakan masukkan ulang anggota relasi!" << endl << endl;
            }

        } while (!formatValid);

        char ulang;
        do {
            int pilihanSifatRelasi;
            cout << "\n========================================================" << endl;
            cout << "Silakan Pilih Sifat Relasi Himpunan Yang Ingin Anda Cek:" << endl;
            cout << "========================================================" << endl;
            cout << "1. Refleksif" << endl;
            cout << "2. Simetris" << endl;
            cout << "3. Transitif" << endl;
            cout << "Pilihan Anda: ";
            cin >> pilihanSifatRelasi;

            switch (pilihanSifatRelasi) {
                case 1: {
                    cout << "\n=== Sifat Refleksif ===" << endl << endl;
                    cout << "Aturan: Setiap anggota himpunan harus memiliki cerminan dengan dirinya sendiri." << endl;
                    cout << "Contoh: Pada himpunan {a, b, c}, relasi {(a, a), (b, b), (c, c)} bersifat refleksif karena setiap anggota berpasangan dengan dirinya sendiri." << endl << endl;

                    string elemen[100];
                    int jumlahElemen = 0;

                    for (int i = 0; i < (int)anggotaRelasi.length(); i++) {
                        if (anggotaRelasi[i] == '(') {
                            string a = "", b = "";
                            int j = i + 1;

                            while (j < (int)anggotaRelasi.length() && anggotaRelasi[j] != ',') {
                                if (anggotaRelasi[j] != ' ') a += anggotaRelasi[j];
                                j++;
                            }
                            if (j < (int)anggotaRelasi.length() && anggotaRelasi[j] == ',') j++;
                            while (j < (int)anggotaRelasi.length() && anggotaRelasi[j] != ')') {
                                if (anggotaRelasi[j] != ' ') b += anggotaRelasi[j];
                                j++;
                            }

                            bool adaA = false;
                            for (int x = 0; x < jumlahElemen; x++) {
                                if (elemen[x] == a) { adaA = true; break; }
                            }
                            if (!adaA && !a.empty() && jumlahElemen < 100) {
                                elemen[jumlahElemen++] = a;
                            }

                            bool adaB = false;
                            for (int x = 0; x < jumlahElemen; x++) {
                                if (elemen[x] == b) { adaB = true; break; }
                            }
                            if (!adaB && !b.empty() && jumlahElemen < 100) {
                                elemen[jumlahElemen++] = b;
                            }

                            i = j;
                        }
                    }

                    bool isRefleksif = (jumlahElemen > 0);
                    for (int x = 0; x < jumlahElemen; x++) {
                        string refleks1 = "(" + elemen[x] + ", " + elemen[x] + ")";
                        string refleks2 = "(" + elemen[x] + "," + elemen[x] + ")";
                        if (anggotaRelasi.find(refleks1) == string::npos &&
                            anggotaRelasi.find(refleks2) == string::npos) {
                            isRefleksif = false;
                            break;
                        }
                    }

                    if (isRefleksif) {
                        cout << "Hasil: Relasi bersifat refleksif." << endl;
                    } else {
                        cout << "Hasil: Relasi tidak bersifat refleksif." << endl;
                    }
                    break;
                }

                case 2: {
                    cout << "\n=== Sifat Simetris ===" << endl << endl;
                    cout << "Aturan: Jika ada anggota (a, b) yang termasuk dalam relasi, maka (b, a) juga harus termasuk." << endl;
                    cout << "Contoh: Untuk himpunan {a, b, c}, jika suatu relasi memuat pasangan {(a, b), (b, a)}, maka relasi tersebut bersifat simetris karena setiap pasangan memiliki kebalikannya." << endl << endl;

                    bool isSimetris = true;
                    bool adaPasangan = false;

                    for (int i = 0; i < (int)anggotaRelasi.length(); i++) {
                        if (anggotaRelasi[i] == '(') {
                            adaPasangan = true;
                            string a = "", b = "";
                            int j = i + 1;

                            while (j < (int)anggotaRelasi.length() && anggotaRelasi[j] != ',') {
                                if (anggotaRelasi[j] != ' ') a += anggotaRelasi[j];
                                j++;
                            }
                            if (j < (int)anggotaRelasi.length() && anggotaRelasi[j] == ',') j++;
                            while (j < (int)anggotaRelasi.length() && anggotaRelasi[j] != ')') {
                                if (anggotaRelasi[j] != ' ') b += anggotaRelasi[j];
                                j++;
                            }

                            string kebalikanSpasi = "(" + b + ", " + a + ")";
                            string kebalikanTanpaSpasi = "(" + b + "," + a + ")";

                            if (anggotaRelasi.find(kebalikanSpasi) == string::npos &&
                                anggotaRelasi.find(kebalikanTanpaSpasi) == string::npos) {
                                isSimetris = false;
                                break;
                            }

                            i = j;
                        }
                    }

                    if (!adaPasangan) {
                        cout << "Hasil: Format pasangan relasi tidak terbaca." << endl;
                    } else if (isSimetris) {
                        cout << "Hasil: Relasi bersifat simetris." << endl;
                    } else {
                        cout << "Hasil: Relasi tidak bersifat simetris karena ada pasangan yang tidak memiliki kebalikan." << endl;
                    }
                    break;
                }

                case 3: {
                    cout << "\n=== Sifat Transitif ===" << endl << endl;
                    cout << "Aturan: Jika ada anggota (a, b) dan (b, c) yang termasuk dalam relasi, maka (a, c) juga harus termasuk." << endl;
                    cout << "Contoh: Jika sebuah himpunan memiliki anggota {a, b, c}, maka relasi {(a, b), (b, c), (a, c)} memenuhi sifat transitif." << endl << endl;

                    string kiri[100], kanan[100];
                    int jumlahPasangan = 0;

                    for (int i = 0; i < (int)anggotaRelasi.length(); i++) {
                        if (anggotaRelasi[i] == '(') {
                            string a = "", b = "";
                            int j = i + 1;

                            while (j < (int)anggotaRelasi.length() && anggotaRelasi[j] != ',') {
                                if (anggotaRelasi[j] != ' ') a += anggotaRelasi[j];
                                j++;
                            }
                            if (j < (int)anggotaRelasi.length() && anggotaRelasi[j] == ',') j++;
                            while (j < (int)anggotaRelasi.length() && anggotaRelasi[j] != ')') {
                                if (anggotaRelasi[j] != ' ') b += anggotaRelasi[j];
                                j++;
                            }

                            if (!a.empty() && !b.empty() && jumlahPasangan < 100) {
                                kiri[jumlahPasangan] = a;
                                kanan[jumlahPasangan] = b;
                                jumlahPasangan++;
                            }

                            i = j;
                        }
                    }

                    bool isTransitif = true;
                    for (int x = 0; x < jumlahPasangan && isTransitif; x++) {
                        for (int y = 0; y < jumlahPasangan && isTransitif; y++) {
                            if (kanan[x] == kiri[y]) {
                                string targetSpasi = "(" + kiri[x] + ", " + kanan[y] + ")";
                                string targetTanpaSpasi = "(" + kiri[x] + "," + kanan[y] + ")";

                                if (anggotaRelasi.find(targetSpasi) == string::npos &&
                                    anggotaRelasi.find(targetTanpaSpasi) == string::npos) {
                                    isTransitif = false;
                                }
                            }
                        }
                    }

                    if (jumlahPasangan == 0) {
                        cout << "Hasil: Format pasangan relasi tidak terbaca." << endl;
                    } else if (isTransitif) {
                        cout << "Hasil: Relasi bersifat transitif." << endl;
                    } else {
                        cout << "Hasil: Relasi tidak bersifat transitif karena ada pasangan yang tidak memiliki pasangan transitif." << endl;
                    }
                    break;
                }

                default:
                    cout << "Pilihan tidak valid!" << endl;
            }

            cout << "\nApakah Anda ingin mengecek sifat relasi lain dengan anggota relasi yang sama? (y/n): ";
            cin >> ulang;
            cout << endl;

        } while (ulang == 'y' || ulang == 'Y');

        cout << "Terima kasih telah menggunakan kalkulator ini!" << endl;
    } else {
        cout << "Pilihan Tidak Valid!" << endl;
    }

    return 0;
}