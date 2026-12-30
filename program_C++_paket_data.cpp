#include <iostream>
using namespace std;

int main() {
    string kode;
    int jumlah, harga = 0, total = 0;
    bool ditemukan = false;

    string daftarKode[4] = {"TSEL20", "XL30", "ISAT25", "TRI15"};
    string namaPaket[4] = {
        "Internet 20 GB",
        "Internet 15 GB",
        "Internet 12 GB",
        "Internet 8 GB"
    };
    int daftarHarga[4] = {20000, 30000, 25000, 15000};
    cout << "PROGRAM PEMBELIAN PAKET DATA" << endl;
    cout << "Masukkan kode paket: ";
    cin >> kode;
    cout << "Masukkan jumlah pembelian: ";
    if (!(cin >> jumlah)) {
        cout << "Input jumlah harus berupa bilangan bulat." << endl;
        return 0;
    }
    if (jumlah <= 0) {
        cout << "Jumlah pembelian harus lebih dari 0" << endl;
        return 0;
    }
    for (int i = 0; i < 4; i++) {
        if (kode == daftarKode[i]) {
            ditemukan = true;
            harga = daftarHarga[i];
            total = harga * jumlah;
            cout << "\nNama paket: " << namaPaket[i] << endl;
            cout << "Harga paket: Rp" << harga << endl;
            cout << "Jumlah: " << jumlah << endl;
            cout << "Total pembayaran: Rp" << total << endl;
            break;
        }
    }
    if (ditemukan == false) {
        cout << "Paket tidak ditemukan" << endl;
    }
    return 0;
}
