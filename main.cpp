#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include "AlatLaboratorium.hpp"
using namespace std;

int main() {
    vector<AlatLaboratorium> daftarAlat;
    int pilihan;

    do {
        cout << "\n===== SISTEM INVENTARIS LABORATORIUM =====\n";
        cout << "1. Tambah alat\n";
        cout << "2. Tambah jumlah alat\n";
        cout << "3. Kurangi jumlah alat\n";
        cout << "4. Tampilkan semua alat\n";
        cout << "5. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input harus berupa angka.\n";
            continue;
        }

        if (pilihan == 1) {
            string nama, kategori;
            int jumlah;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Masukkan nama alat: ";
            getline(cin, nama);

            bool sudahAda = false;
            for (int i = 0; i < daftarAlat.size(); i++) {
                if (daftarAlat[i].getNama() == nama) {
                    sudahAda = true;
                    break;
                }
            }

            if (sudahAda) {
                cout << "Alat dengan nama tersebut sudah terdaftar.\n";
            } else {
                cout << "Masukkan kategori alat: ";
                getline(cin, kategori);
                cout << "Masukkan jumlah alat: ";
                cin >> jumlah;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Jumlah harus berupa angka.\n";
                } else if (jumlah < 0) {
                    cout << "Jumlah tidak boleh negatif.\n";
                } else {
                    daftarAlat.push_back(AlatLaboratorium(nama, kategori, jumlah));
                    cout << "Alat berhasil ditambahkan.\n";
                }
            }

        } else if (pilihan == 2 || pilihan == 3) {
            string nama;
            int jumlah;
            bool ditemukan = false;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Masukkan nama alat: ";
            getline(cin, nama);

            for (int i = 0; i < daftarAlat.size(); i++) {
                if (daftarAlat[i].getNama() == nama) {
                    cout << "Masukkan jumlah: ";
                    cin >> jumlah;

                    if (cin.fail()) {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "Jumlah harus berupa angka.\n";
                    } else if (pilihan == 2) {
                        daftarAlat[i].tambahJumlah(jumlah);
                    } else {
                        daftarAlat[i].kurangiJumlah(jumlah);
                    }

                    ditemukan = true;
                    break;
                }
            }

            if (!ditemukan) {
                cout << "Alat tidak ditemukan.\n";
            }

        } else if (pilihan == 4) {
            if (daftarAlat.empty()) {
                cout << "Belum ada alat yang terdaftar.\n";
            } else {
                cout << "\n===== DAFTAR ALAT LABORATORIUM =====\n";
                for (int i = 0; i < daftarAlat.size(); i++) {
                    cout << "Alat ke-" << i + 1 << endl;
                    daftarAlat[i].tampilkanInfo();
                }
            }

        } else if (pilihan == 5) {
            cout << "Program selesai. Terima kasih.\n";
        } else {
            cout << "Pilihan tidak tersedia.\n";
        }

    } while (pilihan != 5);

    return 0;
}
