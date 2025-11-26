#include <iostream>
using namespace std;

int main() {
    char jenis;
    int lama;
    double total;

    cout << "Masukkan jenis kendaraan (M untuk Motor / R untuk Roda Empat): ";
    cin >> jenis;

    cout << "Masukkan lama parkir (jam): ";
    cin >> lama;

    if (lama < 1) {
        cout << "Lama parkir tidak valid!" << endl;
        return 0;
    }

    // Hitung tarif dasar
    if (jenis == 'M' || jenis == 'm') {
        total = 2000; // tarif jam pertama
        if (lama > 1)
            total += (lama - 1) * 1500; // tarif progresif
    } 
    else if (jenis == 'R' || jenis == 'r') {
        total = 5000; // tarif jam pertama
        if (lama > 1)
            total += (lama - 1) * 3000; // tarif progresif
    } 
    else {
        cout << "Jenis kendaraan tidak valid!" << endl;
        return 0;
    }

    // Diskon jika lebih dari 10 jam
    if (lama > 10) {
        total = total - (total * 0.1);
    }

    cout << "Total tarif parkir: Rp" << total << endl;

    return 0;
}
