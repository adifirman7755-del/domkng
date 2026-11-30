#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid; // Mengembalikan indeks elemen yang ditemukan
        }
        
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return -1; // Mengembalikan -1 jika elemen tidak ditemukan setelah loop selesai
}

int main() {
    int arr[] = {11, 22, 33, 44, 69, 96};
    int target = 69;
    int result = binarySearch(arr, 6, target);
    
    if (result != -1) {
        cout << "Elemen ditemukan di indeks: " << result << endl;
    } else {
        cout << "Elemen tidak ditemukan." << endl;
    }
    
    return 0;
}