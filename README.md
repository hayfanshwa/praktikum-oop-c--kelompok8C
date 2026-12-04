# Program Inventaris Alat Laboratorium

## Deskripsi Program
Program ini merupakan aplikasi inventaris sederhana berbasis C++ untuk mencatat dan mengelola alat laboratorium. Program dibuat menggunakan konsep Object-Oriented Programming (OOP), yaitu class, object, constructor, encapsulation, method, dan vector.

## Fitur
1. Menambahkan alat laboratorium.
2. Menambahkan jumlah stok alat.
3. Mengurangi jumlah stok alat.
4. Menampilkan seluruh daftar alat.
5. Mencegah penambahan alat dengan nama yang sama.
6. Memeriksa agar jumlah stok tidak menjadi negatif.

## Struktur Folder
```text
praktikum-oop-cpp-kelompok8C/
├── src/
│   ├── AlatLaboratorium.hpp
│   ├── AlatLaboratorium.cpp
│   └── main.cpp
├── docs/
│   └── class-diagram.md
└── README.md
```

## Cara Menjalankan
Pastikan compiler C++ (misalnya g++) sudah terpasang.

Buka terminal pada folder utama proyek, lalu jalankan:

```bash
g++ src/main.cpp src/AlatLaboratorium.cpp -o inventaris
```

Jalankan program:

- Windows: `inventaris.exe`
- Linux/macOS: `./inventaris`

## Penjelasan Class dan Method
### Class `AlatLaboratorium`
Class ini digunakan sebagai cetakan untuk membuat objek alat laboratorium.

### Atribut
- `nama`: menyimpan nama alat.
- `kategori`: menyimpan kategori alat.
- `jumlah`: menyimpan jumlah stok alat.

Ketiga atribut dibuat `private` agar tidak dapat diakses langsung dari luar class.

### Method
- `tampilkanInfo()`: menampilkan nama, kategori, dan jumlah alat.
- `tambahJumlah(int n)`: menambahkan stok alat.
- `kurangiJumlah(int n)`: mengurangi stok jika jumlahnya mencukupi.
- `getNama()`: mengambil nama alat untuk proses pencarian.

### Constructor
Constructor `AlatLaboratorium(string nama, string kategori, int jumlah)` digunakan untuk mengisi data awal ketika objek dibuat.

### Vector
`vector<AlatLaboratorium> daftarAlat` digunakan untuk menyimpan beberapa objek alat dalam satu koleksi.

## Skenario Pengujian
1. Tambahkan alat bernama Mikroskop, kategori Optik, jumlah 5.
2. Tambahkan alat bernama Tabung Reaksi, kategori Gelas Laboratorium, jumlah 20.
3. Tampilkan seluruh daftar alat.
4. Tambahkan stok Mikroskop sebanyak 2. Jumlah seharusnya menjadi 7.
5. Kurangi stok Tabung Reaksi sebanyak 5. Jumlah seharusnya menjadi 15.
6. Coba kurangi stok Mikroskop melebihi stok yang tersedia. Program seharusnya menampilkan pesan bahwa stok tidak mencukupi.
7. Coba tambahkan alat dengan nama yang sudah terdaftar. Program seharusnya menolak data duplikat.

## Pembagian Peran Kelompok
- Hanif Mova Rabih: Lead Programmer, membuat `AlatLaboratorium.hpp`.
- Arum Risalatul Amal: Implementer, membuat `AlatLaboratorium.cpp`.
- Agung Widya Navanto: Integrator, membuat `main.cpp`.
- Vina Deby Oktavia: Tester, melakukan pengujian dan debugging.
- Hayfa Nashwa Khirani: Dokumentator, menyusun README dan class diagram.

## Screenshot Output Program
### 1. Menambahkan Alat
![Output Tambah Alat](docs/screenshot/output-tambah-alat-1.png)  
### 2. Menambahkan dan Mengurangi Stok
![Output Update Stok](docs/screenshot/output-tambah-jumlah-alat.png)
![Output Update Stok](docs/screenshot/output-kurangi-jumlah-alat.png)
### 3. Menampilkan Daftar Alat
![Output Daftar Alat](docs/screenshot/output-tampilkan-semua-alat-1.png)
![Output Daftar Alat](docs/screenshot/output-tampilkan-semua-alat-2.png)
### 4. Keluar
![Output Keluar](docs/screenshot/output-keluar.png)
