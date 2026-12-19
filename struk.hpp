#ifndef STRUK_HPP
#define STRUK_HPP

#include <iostream>
#include <string>
using namespace std;

void cetakStruk(string nama, int totalAwal, int potongan, int totalAkhir) {
    cout << "\n--- STRUK PEMBAYARAN ---" << endl;
    cout << "Pelanggan   : " << nama << endl;
    cout << "Total Awal  : Rp " << totalAwal << endl;
    cout << "Potongan    : Rp " << potongan << endl;
    cout << "Total Akhir : Rp " << totalAkhir << endl;
}

#endif