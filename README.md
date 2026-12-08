# StashYarn — Perhitungan Kebutuhan Benang Rajut & Sistem Kelola Benang

**Nama Lengkap:** Syazwina Izzati Aisyah

**Kelas:** MKB 1A

**Mata Kuliah:** Algoritma dan Pemrograman 

---

## Ringkasan Masalah, Pengguna, Solusi, dan Batasan

### Masalah & Calon Pengguna
Program ini ditujukan untuk **perajut** yang sering mengalami dua kendala utama saat mengeksplorasi berbagai pola rajut:
1. **Ketidaktepatan estimasi kebutuhan benang**, karena spesifikasi berat dan panjang benang pada pola sering berbeda dengan benang yang dimiliki perajut, sehingga benang bisa kurang di tengah pengerjaan atau justru berlebih banyak.
2. **Penumpukan stok (*yarn stash*) yang tidak terkelola**, di mana benang sisa hanya disimpan di dalam kotak tanpa catatan jenis, ketebalan (*ply*), maupun berat (*gram*).

### Solusi
**StashYarn** adalah aplikasi terminal berbasis bahasa C yang mengintegrasikan pencatatan inventaris benang dengan kalkulator konversi kebutuhan proyek:
- Mencatat dan menampilkan stok benang lengkap dengan status pemakaian (`p` untuk dipakai, `d` untuk didonasikan).
- Menghitung estimasi kebutuhan benang (gram dan jumlah gulung dengan cadangan +1 gulung) berdasarkan rasio berat dan panjang pola terhadap benang pengguna, lalu mengecek kecukupan stok berstatus `p` di *stash*.
- Memberikan rekomendasi ide proyek rajut untuk memanfaatkan benang sisa sesuai jenis dan beratnya.
- Mengurutkan stok benang berdasarkan ketebalan (*ply*) dan mencari stok berdasarkan jenis benang.

### Batasan
- Kapasitas penyimpanan menggunakan *array* statis maksimal **20 data benang** (`MAX_DATA = 20`), bersifat sementara (*single-user*, tanpa basis data eksternal).
- Fitur rekomendasi proyek rajut hanya mencakup **4 jenis benang**: `milk cotton`, `akrilik`, `wool`, dan `chenile`.
- Rumus kalkulasi kebutuhan berfokus pada rasio berat (gram) dan panjang (meter) per gulung; ukuran *ply* digunakan sebagai filter pencocokan stok.
- Validasi input bilangan bulat dibatasi pada rentang **1–900**.

---

## Daftar Fitur & Pemetaan Konsep (`src/main.c`)

| Fitur / Konsep | Implementasi & Nama Fungsi / Struktur | Lokasi Berkas |
| :--- | :--- | :--- |
| **Struktur Data (*Array of Struct*)** | `struct Benang` (`jenisBenang`, `gram`, `ply`, `dipakaiDonasikan`) dalam `daftar[MAX_DATA]` | `src/main.c` |
| **Menu Utama & Navigasi** | `main()`, `tampilkanMenuUtama()`, `kembaliKeluar()` | `src/main.c` |
| **Validasi Input** | `inputHandleErrorInt()`, `inputHandleErrorChar()` | `src/main.c` |
| **1. Kelola & Tabel Stok Benang** | `menuTambahkanBenangInginDiKelola()` | `src/main.c` |
| **2. Kalkulator Kebutuhan Benang** | `hitungKebutuhanBenang()`, `hitungGramDibutuhkan()`, `hitungJumlahGulung()` | `src/main.c` |
| **3. Rekomendasi Project Rajut** | `rekomendasiProject()` (menggunakan array multidimensi `rekomendasi[3][4]`) | `src/main.c` |
| **4. *Sorting* (*Selection Sort*)** | `selecionSortingPlyBenang()` — mengurutkan `ply` dari terkecil (`1`) atau terbesar (`0`) | `src/main.c` |
| **5. *Searching* (*Linear Search*)** | `cariJenisBenang()` — mencari `jenisBenang` secara parsial dengan `strstr()` | `src/main.c` |

---

## Compiler, Cara Kompilasi, Menjalankan, & Contoh Penggunaan

### Perintah Kompilasi & Menjalankan Program
```bash
gcc src/main.c -o main
./main
```


### Contoh Penggunaan Singkat
1. Jalankan program, lalu pilih menu `1` untuk menambahkan data benang (jenis, *ply*, gram, dan status `p`/`d`) serta melihat tabel laporan stok.
2. Pilih menu `2` untuk menghitung kebutuhan proyek: masukkan jenis benang, spesifikasi pola (total gram, berat/gulung, panjang/gulung), serta spesifikasi benang sendiri untuk melihat status **Cukup** atau **Kurang**.
3. Pilih menu `3` untuk mendapatkan ide proyek berdasarkan jenis benang dan berat (gram) yang dimiliki.
4. Pilih menu `4` lalu masukkan `1` (terkecil–terbesar) atau `0` (terbesar–terkecil) untuk mengurutkan stok berdasarkan `ply`.
5. Pilih menu `5` dan ketik kata kunci (misalnya `milk cotton`) untuk mencari stok benang di daftar.

---

## Dokumentasi Proyek (`docs/`)

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan & Progres](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Pengujian](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

---

## Link Video Presentasi

- [link]

---

## Keterbatasan Program & Sumber Pustaka

### Keterbatasan Program
- Data belum tersimpan secara permanen ke file eksternal (akan kembali ke data awal saat program ditutup).
- Belum menyediakan fitur edit atau hapus data per baris.
- Pencarian pada `cariJenisBenang()` bersifat *case-sensitive* (membedakan huruf besar/kecil).
- Di dalam menu rekomendasi project hanya dapat memasukan 4 jenis benang
- Perhitungan atau rumus yang digunakan untuk menghitung kebutuhan benang menggunakan rumus sederhana. Perhitungan masih belum menyertakan ply benang, hanya menginputkan variabel gram dan panjang benang.
- Hanya bisa digunakan 1 user
- Sistem ini tidak bisa menangani input angka lebih dari 900

### Pustaka & Sumber yang Digunakan
- Pustaka standar bahasa C: `<stdio.h>`, `<string.h>`, `<stdbool.h>`, dan `<ctype.h>`
- Rincian bantuan AI dan cara verifikasinya didokumentasikan pada [docs/penggunaan-ai.md](docs/penggunaan-ai.md).