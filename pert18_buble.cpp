
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int data[100], n, temp;
    string nama = "Muhammad Saifullah";
    string nim = "251011400748";

    cout << "========================================\n";
    cout << "          APLIKASI BUBBLE SORT          \n";
    cout << "========================================\n";
    cout << "Nama : " << nama << endl;
    cout << "NIM  : " << nim << endl;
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

    for (int i = 0; i < n - 1; i++) {
        bool tukar = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
                tukar = true;
            }
        }

        if (!tukar) {
            break;
        }
    }

    cout << "\n\nData setelah diurutkan:\n";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << "\n\n========================================\n";
    cout << "       BUBBLE SORT BERHASIL!             \n";
    cout << "========================================\n";

    return 0;
}
