#include <iostream>
#include <string>
#include <limits>
using namespace std;

int hitungTarif(int pilih) {
    if (pilih == 1) {
        return 50000;
    } else if (pilih == 2) {
        return 35000;
    } else if (pilih == 3) {
        return 25000;
    } else {
        return 0;
    }
}

int main() {
    string tujuan[3] = {
        "Malang - Surabaya",
        "Malang - Kediri",
        "Malang - Blitar"
    };

    int pilih, jumlah, harga, total;
    int totalSemua = 0;
    string ulang;

    do {
        cout << "\n================================\n";
        cout << "    APLIKASI TIKET BUS\n";
        cout << "================================\n";

        cout << "\nDaftar Tujuan:\n";
        cout << "1. Malang - Surabaya (Rp50.000)\n";
        cout << "2. Malang - Kediri   (Rp35.000)\n";
        cout << "3. Malang - Blitar   (Rp25.000)\n";

        cout << "\nPilih tujuan (1-3): ";
        cin >> pilih;

        if (pilih < 1 || pilih > 3) {
            cout << "Pilihan tidak valid!\n";
            continue;
        }

        cout << "Jumlah penumpang: ";
        cin >> jumlah;

        if (jumlah <= 0) {
            cout << "Jumlah penumpang tidak valid!\n";
            continue;
        }

        harga = hitungTarif(pilih);
        total = harga * jumlah;
        totalSemua += total;

        cout << "\n================================\n";
        cout << "       RINGKASAN PESANAN\n";
        cout << "================================\n";
        cout << "Tujuan           : " << tujuan[pilih - 1] << endl;
        cout << "Harga tiket      : Rp" << harga << endl;
        cout << "Jumlah penumpang : " << jumlah << endl;
        cout << "Subtotal         : Rp" << total << endl;
        cout << "================================\n";

        cout << "\nApakah ada pesanan tiket tambahan? (Iya/Tidak): ";
        cin >> ulang;

    } while (ulang == "Iya" || ulang == "iya" || ulang == "IYA");

    cout << "\n================================\n";
    cout << "       TOTAL PEMBAYARAN\n";
    cout << "================================\n";
    cout << "Total seluruh pesanan: Rp" << totalSemua << endl;
    cout << "Terima kasih telah memesan tiket!\n";
    cout << "================================\n";

    cout << "\nTekan ENTER untuk keluar dari aplikasi...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    return 0;
}
