
#include <iostream>
#include <iomanip>
using namespace std;

// Fungsi untuk menukar data
void tukar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Fungsi partisi Quick Sort
int partition(int data[], int low, int high) {
    int pivot = data[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (data[j] < pivot) {
            i++;
            tukar(data[i], data[j]);
        }
    }

    tukar(data[i + 1], data[high]);
    return i + 1;
}

// Fungsi Quick Sort
void quickSort(int data[], int low, int high) {
    if (low < high) {
        int pi = partition(data, low, high);

        quickSort(data, low, pi - 1);
        quickSort(data, pi + 1, high);
    }
}

int main() {
    int data[100], n;

    cout << "========================================\n";
    cout << "           APLIKASI QUICK SORT          \n";
    cout << "========================================\n";
    cout << "Nama : Muhammad Saifullah\n";
    cout << "NIM  : 251011400748\n";
    cout << "========================================\n";

    cout << "Masukkan jumlah data: ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Jumlah data harus 1 sampai 100!\n";
        return 0;
    }

    cout << "\nMasukkan " << n << " angka:\n";
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << " : ";
        cin >> data[i];
    }

    cout << "\nData sebelum diurutkan:\n";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    quickSort(data, 0, n - 1);

    cout << "\n\nData setelah diurutkan:\n";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << "\n\n========================================\n";
    cout << "        QUICK SORT BERHASIL!             \n";
    cout << "========================================\n";

    return 0;
}
