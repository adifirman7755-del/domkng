/*
 * =========================================================================
 * PROGRAM  : Sistem Nilai & Kasir Tiket Kampus (Versi Sederhana)
 * KOMPILASI: g++ sistem_sederhana.cpp -o sistem_sederhana
 * JALANKAN : ./sistem_sederhana
 *
 * CAKUPAN MATERI:
 * 1. Pengenalan C++ & I/O (cin, cout, getline, printf)
 * 2. Tipe Data, Variabel (Global/Lokal), & Operator
 * 3. Percabangan (if, if/else, if/else if, switch/case, ternary, nested if)
 * 4. Array (1D, 2D, sizeof) & Perulangan (for, while, do-while)
 * 5. Prosedur, Fungsi, Prototype, Pass by Value/REference (Pointer), Rekursi
 * 6. Algoritma Pengurutan (Bubble & Quick Sort) dan Pencarian (Linear & Binary)
 * =========================================================================
 */

// [MATERI 1: HEADER / LIBRARY]
#include <iostream>  // Untuk input/output standar (cin, cout, endl)
#include <string>    // Untuk tipe data teks (string) dan fungsi getline()
#include <cstdio>    // Untuk output terformat printf() (desimal 2 angka)
#include <utility>   // Untuk fungsi swap() saat menukar nilai di sorting

using namespace std; // Agar tidak perlu menulis awalan "std::" berulang kali

// [MATERI 2 & 5: VARIABEL GLOBAL]
// Dideklarasikan di luar main(), sehingga bisa diakses oleh semua fungsi.
int jumlahData = 4;  // Menyimpan jumlah data nilai yang aktif saat ini
int totalKasir = 0;  // Menyimpan akumulasi total pendapatan dari kasir tiket

// [MATERI 5: DEKLARASI (PROTOTYPE) PROSEDUR & FUNGSI TERPISAH]
// Mengenalkan nama & parameter fungsi ke compiler sebelum dipanggil di main().
// Implementasi lengkapnya diletakkan di bagian bawah setelah main().
void garis();                                    // Prosedur (void, tanpa return)
void tampilNilai(int arr[], int size);           // Prosedur dengan parameter array
char tentukanGrade(int nilai);                   // Fungsi mengembalikan tipe char
int hitungDiskon(int total);                     // Fungsi Pass by Value
void tambahBonus(int *nilai, int bonus);         // Prosedur Pass by Reference (Pointer)
int totalRekursif(int arr[], int n);             // Fungsi Rekursif
void bubbleSort(int arr[], int size);            // Pengurutan Bubble Sort
int partition(int arr[], int low, int high);     // Pembagi pivot untuk Quick Sort
void quickSort(int arr[], int low, int high);    // Pengurutan Quick Sort
int linearSearch(int arr[], int size, int target); // Pencarian Linear
int binarySearch(int arr[], int size, int target); // Pencarian Biner
void menuKasirTiket();                           // Modul kasir tiket

// =========================================================================
// FUNGSI UTAMA (TITIK AWAL EKSEKUSI PROGRAM)
// =========================================================================
int main() {
    // [MATERI 4 & 5: ARRAY 1 DIMENSI & VARIABEL LOKAL]
    // Hanya bisa diakses di dalam main(); untuk dipakai fungsi lain harus dikirim lewat parameter.
    int nilai[10] = {85, 70, 95, 60}; // Kapasitas maksimal 10 elemen, terisi 4 elemen awal
    string namaUser;                  // Tipe data non-primitif untuk teks
    int pilihan;                      // Tipe data primitif bilangan bulat

    // [MATERI 1: INPUT STRING DENGAN SPASI]
    // getline() digunakan agar nama yang mengandung spasi (mis. "Budi Santoso") terbaca utuh.
    cout << "Masukkan Nama Pengguna: ";
    getline(cin, namaUser);

    // [MATERI 4: PERULANGAN UTAMA (DO-WHILE)]
    // Menjalankan menu minimal 1 kali dan terus berulang sampai user memilih 0 (Keluar).
    do {
        garis();
        cout << "HALO, " << namaUser << " | SISTEM NILAI & TIKET\n";
        garis();
        cout << "1. Lihat & Tambah Nilai\n";
        cout << "2. Urutkan Nilai (Bubble / Quick Sort)\n";
        cout << "3. Cari Nilai (Linear / Binary Search)\n";
        cout << "4. Bonus Nilai (Pointer) & Rata-rata (Rekursif)\n";
        cout << "5. Kasir Pembelian Tiket\n";
        cout << "0. Keluar Aplikasi\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        // [MATERI 3: PERCABANGAN 1 - SWITCH/CASE]
        // Cocok untuk memilih banyak opsi yang nilainya pasti (menu angka 0-5).
        switch (pilihan) {
            case 1: {
                tampilNilai(nilai, jumlahData);

                char tambah; // Tipe data primitif 1 karakter ('y' atau 'n')
                cout << "Tambah nilai baru? (y/n): ";
                cin >> tambah;

                // [MATERI 2: OPERATOR LOGIKA (||, &&) & RELASIONAL (<)]
                // Cek apakah user jawab 'y'/'Y' DAN kapasitas array (< 10) masih cukup.
                if ((tambah == 'y' || tambah == 'Y') && jumlahData < 10) {
                    cout << "Masukkan nilai (0-100): ";
                    cin >> nilai[jumlahData]; // Simpan di indeks kosong berikutnya
                    jumlahData++;             // [MATERI 2: OPERATOR UNARY] Tambah 1
                }
                break; // Menghentikan eksekusi agar tidak lanjut ke case berikutnya
            }

            case 2: {
                int metode;
                cout << "1. Bubble Sort | 2. Quick Sort -> Pilih: ";
                cin >> metode;

                // [MATERI 3: PERCABANGAN 2 - IF/ELSE]
                // Memilih di antara tepat 2 kemungkinan kondisi.
                if (metode == 1) {
                    bubbleSort(nilai, jumlahData);
                } else {
                    quickSort(nilai, 0, jumlahData - 1);
                }
                cout << "Data berhasil diurutkan!\n";
                tampilNilai(nilai, jumlahData);
                break;
            }

            case 3: {
                int metode, cari, hasil;
                cout << "1. Linear Search | 2. Binary Search -> Pilih: ";
                cin >> metode;
                cout << "Masukkan nilai yang dicari: ";
                cin >> cari;

                if (metode == 1) {
                    hasil = linearSearch(nilai, jumlahData, cari);
                } else {
                    // Syarat wajib Binary Search: data HARUS terurut lebih dulu.
                    bubbleSort(nilai, jumlahData);
                    hasil = binarySearch(nilai, jumlahData, cari);
                }

                // Nilai -1 adalah penanda konvensi bahwa data tidak ditemukan di array.
                if (hasil != -1) {
                    cout << "Nilai ditemukan di indeks ke-" << hasil << endl;
                } else {
                    cout << "Nilai tidak ditemukan.\n";
                }
                break;
            }

            case 4: {
                int idx, bonus;
                tampilNilai(nilai, jumlahData);
                cout << "Pilih indeks nilai untuk diberi bonus (0-" << jumlahData - 1 << "): ";
                cin >> idx;

                // Validasi agar indeks tidak keluar dari batas data aktif
                if (idx >= 0 && idx < jumlahData) {
                    cout << "Jumlah bonus: ";
                    cin >> bonus;

                    // [MATERI 5: PASS BY REFERENCE]
                    // Operator '&' mengirim ALAMAT MEMORI elemen array agar nilai aslinya berubah.
                    tambahBonus(&nilai[idx], bonus);
                    cout << "Nilai baru indeks ke-" << idx << ": " << nilai[idx] << endl;
                }

                // [MATERI 5: PEMANGGILAN FUNGSI REKURSIF]
                int total = totalRekursif(nilai, jumlahData);

                // Type casting (float) agar hasil pembagian tidak dibulatkan menjadi integer.
                float rata = (float)total / jumlahData;

                // [MATERI 1: OUTPUT TERFORMAT PRINTF]
                // %d untuk bilangan bulat (int), %.2f untuk desimal 2 angka di belakang koma.
                printf("Total (Rekursif): %d | Rata-rata: %.2f\n", total, rata);
                cout << "Total Pemasukan Tiket: Rp " << totalKasir << endl;
                break;
            }

            case 5:
                menuKasirTiket();
                break;

            case 0:
                cout << "Program selesai. Terima kasih!\n";
                break;

            default:
                // Dijalankan jika user mengetik angka di luar 0-5.
                cout << "Menu tidak valid!\n";
        }
    } while (pilihan != 0); // Kondisi berhenti loop utama

    return 0; // Menandakan program berakhir dengan sukses ke sistem operasi
}

// =========================================================================
// DEFINISI (IMPLEMENTASI) PROSEDUR & FUNGSI
// =========================================================================

// Prosedur sederhana untuk mencetak garis pembatas agar tampilan rapi
void garis() {
    cout << "==========================================\n";
}

// Menampilkan seluruh isi array nilai beserta grade dan status kelulusannya
void tampilNilai(int arr[], int size) {
    garis();
    // [MATERI 4: PERULANGAN FOR] Mengakses elemen array dari indeks 0 sampai size-1.
    for (int i = 0; i < size; i++) {
        // [MATERI 3: PERCABANGAN 3 - OPERATOR TERNARY (? :)]
        // Bentuk singkat if/else dalam 1 baris: (kondisi) ? hasil_benar : hasil_salah.
        string status = (arr[i] >= 60) ? "LULUS" : "REMEDIAL";

        cout << "Indeks [" << i << "] : " << arr[i]
             << " | Grade " << tentukanGrade(arr[i])
             << " (" << status << ")\n";
    }
}

// [MATERI 3: PERCABANGAN 4 - IF / ELSE IF / ELSE]
// Digunakan untuk kondisi bertingkat (lebih dari 2 pilihan rentang nilai).
char tentukanGrade(int nilai) {
    if (nilai >= 85) return 'A';
    else if (nilai >= 75) return 'B';
    else if (nilai >= 60) return 'C';
    else return 'D';
}

// [MATERI 5: PASS BY VALUE] & [MATERI 3: PERCABANGAN 5 - IF TUNGGAL]
// Menerima salinan nilai 'total' (variabel asli tidak berubah).
// Jika belanja >= 100.000, beri diskon 10%; jika tidak, kembalikan 0.
int hitungDiskon(int total) {
    if (total >= 100000) return total * 10 / 100;
    return 0;
}

// [MATERI 5: PASS BY REFERENCE DENGAN POINTER]
// Parameter '*nilai' menyimpan alamat memori variabel asli.
// Mengubah '*nilai' berarti langsung mengubah isi variabel aslinya di main().
void tambahBonus(int *nilai, int bonus) {
    *nilai = *nilai + bonus;
}

// [MATERI 5: FUNGSI REKURSIF]
// Fungsi yang memanggil dirinya sendiri untuk menjumlahkan elemen dari belakang ke depan.
int totalRekursif(int arr[], int n) {
    if (n <= 0) return 0;                        // Base case: kondisi berhenti rekursi
    return arr[n - 1] + totalRekursif(arr, n - 1); // Recursive step: elemen terakhir + sisa elemen
}

// [MATERI 6: BUBBLE SORT (ASCENDING / KECIL KE BESAR)]
// Membandingkan 2 elemen yang bersebelahan dan menukarnya jika elemen kiri > kanan.
void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {             // Jumlah putaran (pass)
        for (int j = 0; j < size - i - 1; j++) {     // Bandingkan pasangan bersebelahan
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);            // Tukar posisi jika salah urut
            }
        }
    }
}

// [MATERI 6: PARTITION UNTUK QUICK SORT]
// Memilih elemen terakhir sebagai 'pivot', lalu meletakkan nilai < pivot di kiri
// dan nilai >= pivot di kanan, kemudian mengembalikan posisi akhir pivot.
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // Elemen terakhir dijadikan patokan (pivot)
    int i = low - 1;       // Penanda batas elemen yang lebih kecil dari pivot

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]); // Pindahkan elemen kecil ke sisi kiri
        }
    }
    swap(arr[i + 1], arr[high]);  // Tempatkan pivot di posisi akhirnya yang tepat
    return i + 1;
}

// [MATERI 6: QUICK SORT (DIVIDE-AND-CONQUER & REKURSIF)]
// Membagi array di sekitar pivot (pi), lalu mengurutkan sisi kiri dan sisi kanan secara rekursif.
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);  // Cari indeks pivot
        quickSort(arr, low, pi - 1);         // Urutkan bagian kiri pivot
        quickSort(arr, pi + 1, high);        // Urutkan bagian kanan pivot
    }
}

// [MATERI 6: LINEAR SEARCH]
// Mengecek elemen satu per satu dari awal sampai akhir. Bisa dipakai pada data acak.
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) return i; // Ketemu! Kembalikan nomor indeksnya
    }
    return -1; // Tidak ketemu setelah semua elemen dicek
}

// [MATERI 6: BINARY SEARCH]
// Membagi area pencarian jadi 2 bagian lewat titik tengah (mid). Jauh lebih cepat,
// tetapi WAJIB diterapkan pada array yang sudah terurut (ascending).
int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // Hitung indeks tengah

        if (arr[mid] == target) return mid;  // Target tepat berada di tengah
        if (arr[mid] < target) left = mid + 1;   // Cari di separuh kanan
        else right = mid - 1;                    // Cari di separuh kiri
    }
    return -1; // Target tidak ada di dalam array
}

// Modul Kasir Tiket: Menggabungkan Array 2D, sizeof, Loop Pembelian, & Nested If
void menuKasirTiket() {
    // [MATERI 4: ARRAY 2 DIMENSI]
    // 2 baris (jenis tiket) x 2 kolom (kolom 0: nama acara, kolom 1: kategori).
    string tiket[2][2] = {
        {"Seminar", "Reguler"},
        {"Workshop", "VIP"}
    };
    int harga[2] = {25000, 50000};

    // [MATERI 4: MENGHITUNG PANJANG ARRAY DENGAN SIZEOF]
    // Total ukuran byte array dibagi ukuran byte 1 elemennya = jumlah elemen (2).
    int jmlJenis = sizeof(harga) / sizeof(*harga);

    int total = 0;
    char ulang;

    // [MATERI 4: PERULANGAN MENU PEMBELIAN]
    // Mengakumulasi belanja tiket berulang kali sebelum masuk ke tahap pembayaran.
    do {
        garis();
        for (int i = 0; i < jmlJenis; i++) {
            cout << (i + 1) << ". " << tiket[i][0] << " (" << tiket[i][1]
                 << ") - Rp " << harga[i] << endl;
        }

        int pilih, qty;
        cout << "Pilih tiket (1-" << jmlJenis << "): ";
        cin >> pilih;
        cout << "Jumlah beli: ";
        cin >> qty;

        if (pilih >= 1 && pilih <= jmlJenis && qty > 0) {
            // [MATERI 2: OPERATOR ASSIGNMENT GABUNGAN (+=)]
            // Sama artinya dengan: total = total + (harga[...] * qty);
            // Indeks dikurangi 1 karena menu mulai dari 1 sedangkan indeks array mulai dari 0.
            total += harga[pilih - 1] * qty;
            cout << "Total sementara: Rp " << total << endl;
        } else {
            cout << "Input tidak valid!\n";
        }

        cout << "Tambah tiket lagi? (y/n): ";
        cin >> ulang;
    } while (ulang == 'y' || ulang == 'Y');

    // Perhitungan akhir menggunakan fungsi Pass by Value
    int diskon = hitungDiskon(total);
    int bayar = total - diskon;
    cout << "Total: Rp " << total << " | Diskon: Rp " << diskon
         << " | Bayar: Rp " << bayar << endl;

    // [MATERI 2: TIPE DATA BOOLEAN] & [MATERI 4: PERULANGAN WHILE]
    // Terus meminta input pembayaran selama belum lunas dan ada tagihan (> 0).
    bool lunas = false;
    while (!lunas && bayar > 0) {
        int uang;
        cout << "Masukkan uang bayar: Rp ";
        cin >> uang;

        // [MATERI 3: PERCABANGAN 6 - NESTED IF (PERCABANGAN BERSARANG)]
        // Ada percabangan if/else di dalam blok if utama.
        if (uang >= bayar) {
            lunas = true; // Menghentikan perulangan while
            if (uang > bayar) {
                cout << "Kembalian: Rp " << (uang - bayar) << endl;
            } else {
                cout << "Uang pas! Terima kasih.\n";
            }
            totalKasir += bayar; // Memperbarui variabel global totalKasir
        } else {
            // Jika uang kurang, lunas tetap false sehingga while mengulang input
            cout << "Uang kurang! Silakan input ulang.\n";
        }
    }
}