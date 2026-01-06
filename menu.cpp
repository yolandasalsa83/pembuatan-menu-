#include <iostream>
using namespace std;

int main() {
    int pilihan;
    int jumlah;
    int total = 0;

    cout << "=== MENU MAKAN ===" << endl;
    cout << "1. Nasi Goreng  - Rp15000" << endl;
    cout << "2. Mie Ayam     - Rp12000" << endl;
    cout << "3. Ayam Geprek  - Rp18000" << endl;
    cout << "4. Sate Ayam    - Rp20000" << endl;
    cout << "Pilih menu (1-4): ";
    cin >> pilihan;

    cout << "Masukkan jumlah pesanan: ";
    cin >> jumlah;

    switch (pilihan) {
        case 1:
            total = jumlah * 15000;
            cout << "Anda memesan Nasi Goreng" << endl;
            break;
        case 2:
            total = jumlah * 12000;
            cout << "Anda memesan Mie Ayam" << endl;
            break;
        case 3:
            total = jumlah * 18000;
            cout << "Anda memesan Ayam Geprek" << endl;
            break;
        case 4:
            total = jumlah * 20000;
            cout << "Anda memesan Sate Ayam" << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia!" << endl;
            return 0;
    }

    cout << "Jumlah pesanan: " << jumlah << endl;
    cout << "Total harga: Rp" << total << endl;

    return 0;
}
