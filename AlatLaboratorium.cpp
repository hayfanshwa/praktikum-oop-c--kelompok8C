#include <iostream>
#include "AlatLaboratorium.hpp"
using namespace std;

// Constructor untuk mengisi data awal alat
AlatLaboratorium::AlatLaboratorium(string nama, string kategori, int jumlah) {
    this->nama = nama;
    this->kategori = kategori;
    this->jumlah = jumlah;
}

void AlatLaboratorium::tampilkanInfo() {
    cout << "Nama     : " << nama << endl;
    cout << "Kategori : " << kategori << endl;
    cout << "Jumlah   : " << jumlah << endl;
    cout << "-----------------------------" << endl;
}

void AlatLaboratorium::tambahJumlah(int n) {
    if (n > 0) {
        jumlah += n;
        cout << "Jumlah alat berhasil ditambahkan.\n";
    } else {
        cout << "Jumlah yang ditambahkan harus lebih dari 0.\n";
    }
}

void AlatLaboratorium::kurangiJumlah(int n) {
    if (n <= 0) {
        cout << "Jumlah pengurangan harus lebih dari 0.\n";
    } else if (n > jumlah) {
        cout << "Stok tidak mencukupi.\n";
    } else {
        jumlah -= n;
        cout << "Jumlah alat berhasil dikurangi.\n";
    }
}

string AlatLaboratorium::getNama() {
    return nama;
}

