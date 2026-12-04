# Class Diagram

```mermaid
classDiagram
    class AlatLaboratorium {
        -string nama
        -string kategori
        -int jumlah
        +AlatLaboratorium(string nama, string kategori, int jumlah)
        +void tampilkanInfo()
        +void tambahJumlah(int n)
        +void kurangiJumlah(int n)
        +string getNama()
    }
    class Main {
        +vector~AlatLaboratorium~ daftarAlat
        +int main()
    }
    Main ..> AlatLaboratorium : membuat dan mengelola objek
```

Keterangan:
- Tanda `-` menunjukkan atribut atau method bersifat private.
- Tanda `+` menunjukkan method bersifat public.
- `Main` menggunakan vector untuk menyimpan kumpulan objek `AlatLaboratorium`.
``
