
#include <iostream>
using namespace std;

int main() {
    int data[] = {64, 25, 12, 22, 11};
    int n = 5;

    cout << "Data sebelum diurutkan: ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    for (int i = 0; i < n - 1; i++) {
        int min = i;

        for (int j = i + 1; j < n; j++) {
            if (data[j] < data[min]) {
                min = j;
            }
        }

        int temp = data[i];
        data[i] = data[min];
        data[min] = temp;
    }

    cout << "\nData setelah diurutkan: ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    return 0;
}
