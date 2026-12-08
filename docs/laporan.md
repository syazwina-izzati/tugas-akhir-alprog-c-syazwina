# LAPORAN AKHIR PROYEK ALGORITMA DAN PEMROGRAMAN

## 1. Analisis Masalah dan Bukti *Empathize*

### 1.1 Konteks dan Latar Belakang Masalah
Merajut merupakan kegiatan kreatif menghasilkan karya tekstil dari benang yang menuntut banyak eksplorasi pola (*project*). Dalam proses eksplorasi ini, para perajut sering menghadapi dua kendala utama terkait manajemen material:
1. **Ketidaktepatan Estimasi Kebutuhan Benang:** Kesalahan dalam mengonversi kebutuhan benang dari pola (yang sering memiliki spesifikasi berat dan panjang berbeda dengan benang milik perajut) mengakibatkan kekurangan benang di tengah pengerjaan atau justru kelebihan stok yang signifikan.
2. **Penumpukan Stok (*Yarn Stash*) yang Tidak Terkelola:** Benang sisa sering kali hanya disimpan di dalam kotak tanpa pencatatan yang jelas mengenai jenis, ketebalan (*ply*), dan beratnya (*gram*), sehingga berujung terbengkalai atau tidak dimanfaatkan secara optimal.

### 1.2 Bukti *Empathize* (Hasil Wawancara Pengguna)
Berdasarkan wawancara daring melalui pesan singkat pada tanggal **27 November 2026** dengan seorang narasumber yang aktif merajut, ditemukan bukti nyata mengenai permasalahan tersebut:
* **Kasus Kekurangan Benang:** Narasumber awalnya membeli benang seberat $300\text{ gram}$ untuk membuat satu buah baju rajut. Di tengah proses, benang tersebut habis sehingga narasumber harus membeli tambahan masing-masing $50\text{ gram}$ sebanyak dua kali (total terpakai $400\text{ gram}$), yang berisiko menimbulkan perbedaan warna (*dye lot*).
* **Kasus Kelebihan Benang:** Pada proyek baju berikutnya dengan model serupa namun menggunakan benang dengan ketebalan (*ply*) berbeda, ibu narasumber langsung membeli $350\text{ gram}$ untuk berjaga-jaga. Hasilnya, benang tersebut justru tersisa sangat banyak.
* **Dampak:** Sisa-sisa benang tersebut akhirnya hanya ditumpuk di dalam boks penyimpanan atau dibagikan kepada rekan perajut lain karena kebingungan menentukan proyek yang cocok untuk sisa benang tersebut.

---

## 2. Solusi, Manfaat, dan Batasan Sistem

### 2.1 Solusi yang Ditawarkan
Untuk menjawab permasalahan di atas, dibangun program berbasis bahasa C bernama **StashYarn** yang mengintegrasikan pencatatan inventaris benang dengan kalkulator konversi proyek. Fitur utama yang ditawarkan meliputi:
1. **Manajemen Inventaris Benang (*Stash*):** Mencatat stok benang yang dimiliki beserta klasifikasi statusnya, yaitu untuk dipakai sendiri (`p`) atau didonasikan (`d`).
2. **Kalkulator Kebutuhan Benang Proyek:** Menghitung kebutuhan benang secara akurat berdasarkan perbandingan berat dan panjang per gulung antara benang pada pola dengan benang milik pengguna, sekaligus mengecek ketersediaan stok di sistem dan memberikan saran pembelian gulungan cadangan ($+1$ gulung).
3. **Rekomendasi Proyek Rajut:** Memberikan ide proyek rajutan yang sesuai berdasarkan jenis benang dan rentang berat (*gram*) yang tersedia agar benang sisa dapat dimanfaatkan menjadi produk bernilai guna.
4. **Pengurutan (*Sorting*) dan Pencarian (*Searching*):** Memudahkan perajut mengurutkan benang berdasarkan ketebalan (*ply*) dan mencari stok benang tertentu dengan cepat.

### 2.2 Manfaat Sistem
* **Akurasi Perencanaan:** Meminimalkan risiko kekurangan maupun pemborosan pembelian benang pada proyek rajut (khususnya pakaian seperti *sweater*).
* **Pemanfaatan Sisa Benang:** Mendorong kreativitas perajut untuk mengolah sisa benang menjadi produk baru yang layak pakai atau layak jual.
* **Organisasi Stok yang Rapi:** Memisahkan benang siap pakai dan benang donasi dalam satu sistem terstruktur.

### 2.3 Batasan Sistem
1. **Kapasitas Penyimpanan:** Sistem menggunakan penyimpanan memori sementara (*array* statis) dengan kapasitas maksimal **20 data benang** (`MAX_DATA = 20`) dan bersifat *single-user* (tidak menggunakan basis data eksternal).
2. **Cakupan Rekomendasi:** Fitur rekomendasi proyek dibatasi hanya untuk **4 jenis benang utama**, yaitu *milk cotton*, *akrilik*, *wool*, dan *chenile*.
3. **Variabel Kalkulasi Kebutuhan:** Rumus konversi kebutuhan benang berfokus pada rasio berat ($\text{gram}$) dan panjang ($\text{meter}$) per gulung antara pola dan benang pengguna; ukuran *ply* digunakan sebagai filter pencocokan stok, bukan sebagai variabel pengali matematis dalam rumus konversi.
5. **Data Bersifat Sementara:** Data belum tersimpan secara permanen ke file eksternal (akan kembali ke data awal saat program ditutup).
6. **Fitur Edit atau Hapus:** Belum menyediakan fitur edit atau hapus data per baris.
7. **Huruf yang Harus Kecil Semua:** Pencarian pada `cariJenisBenang()` bersifat *case-sensitive* (membedakan huruf besar/kecil).
8. **Bug pada sistem:** Jika pengguna menginputkan enter dan spasi pada jenis benang di menu 3. Rekomendasi project rajut dan pencarian benang pada 5. Cari Benangku, sistem akan secara langsung berhenti dan tidak dapat bekerja. Sistem ini belum bisa menangani bug ini.

---

## 3. Rancangan Data dan Pembagian Fungsi

### 3.1 Rancangan Struktur Data
Program menggunakan tipe data bentukan (`struct`) untuk merepresentasikan setiap entitas benang, yang kemudian disimpan dalam *array of struct* bernama `daftar[MAX_DATA]`:

```c
struct Benang {
    char jenisBenang[50];    // Nama/jenis benang (contoh: "milk cotton")
    int gram;                // Berat benang dalam satuan gram
    int ply;                 // Tingkat ketebalan/pilinan benang
    char dipakaiDonasikan;   // Status pengelolaan: 'p' (pakai) atau 'd' (donasi)
};
```

### 3.2 Pembagian Fungsi (Modularitas)
Program dibagi menjadi beberapa fungsi modular berdasarkan tanggung jawabnya:

| Nama Fungsi | Tipe Kembalian | Deskripsi Tugas |
| :--- | :---: | :--- |
| `main()` | `int` | Mengatur alur inisialisasi data awal dan perulangan menu utama program. |
| `tampilkanMenuUtama()` | `void` | Menampilkan daftar 6 menu utama aplikasi *StashYarn*. |
| `inputHandleErrorInt()` | `int` | Memvalidasi input bilangan bulat dalam rentang tertentu dan membersihkan *buffer* (`stdin`) agar tidak terjadi *infinite loop* saat pengguna salah memasukkan karakter. |
| `inputHandleErrorChar()` | `char` | Memvalidasi input karakter status benang agar hanya menerima `'p'` atau `'d'`. |
| `kembaliKeluar()` | `void` | Mengatur navigasi setelah fitur selesai dijalankan (kembali ke menu utama atau keluar). |
| `menuTambahkanBenangInginDiKelola()` | `void` | Menambahkan data benang baru ke dalam *array* `daftar` dan menampilkan tabel laporan stok. |
| `hitungGramDibutuhkan()` | `int` | Menghitung konversi total gram yang dibutuhkan berdasarkan rasio panjang dan berat gulungan pola terhadap benang pengguna. |
| `hitungJumlahGulung()` | `int` | Membulatkan ke atas (*ceiling*) jumlah gulungan benang yang diperlukan dari total gram. |
| `hitungKebutuhanBenang()` | `void` | Mengelola input spesifikasi pola/benang, mengecek kecukupan stok `'p'` di *stash*, serta menampilkan laporan kekurangan/kelebihan benang. |
| `rekomendasiProject()` | `void` | Mencocokkan jenis benang (4 kategori) dan rentang berat ($\text{gram}$) dengan matriks rekomendasi ide proyek rajut. |
| `selecionSortingPlyBenang()` | `void` | Mengurutkan data benang berdasarkan nilai `ply` secara *ascending* maupun *descending*. |
| `cariJenisBenang()` | `void` | Mencari dan menampilkan data benang yang mengandung kata kunci tertentu. |

---

## 4. Algoritma dan Pemilihan Metode *Sorting* / *Searching*

### 4.1 Pemilihan Algoritma *Searching* (*Linear Search*)
* **Implementasi:** Digunakan pada fungsi `cariJenisBenang()` menggunakan bantuan fungsi `strstr()` untuk pencocokan *substring*, serta pada fungsi `hitungKebutuhanBenang()` menggunakan `strcmp()` untuk menjumlahkan stok benang yang sesuai kriteria (`jenisBenang`, `ply`, dan status `'p'`).
* **Alasan Pemilihan:**
1. **Efisiensi pada Dataset Kecil:** Karena array of struct nya berkapasitas sekitar 20 data
2. **Mendukung Pencarian Parsial & Duplikat:** Pengguna dapat memiliki lebih dari satu entri dengan jenis benang yang sama (misalnya beberapa gulung `"milk cotton"` dengan berat berbeda) maupun mencari sebagian kata kunci (misalnya `"cotton"`). *Linear Search* mampu menemukan seluruh kecocokan tersebut dalam satu kali penelusuran ($O(n)$).

### 4.2 Pemilihan Algoritma *Sorting* (*Selection Sort*)
* **Implementasi:** Digunakan pada fungsi `selecionSortingPlyBenang()` untuk mengurutkan daftar benang berdasarkan atribut `ply` dari terkecil ke terbesar (*ascending*) atau terbesar ke terkecil (*descending*).
* **Alasan Pemilihan:**
1. **Efisiensi pada Dataset Kecil:** Dengan kapasitas maksimal data $N = 20$, kompleksitas waktu *Selection Sort* sebesar $O(n^2)$ berjalan sangat cepat tanpa beban memori tambahan (*in-place sorting* dengan kompleksitas ruang $O(1)$).
2. **Minimalisasi Pertukaran Data (*Swap*):** Setiap elemen `daftar[i]` berupa `struct Benang` yang memuat *array* karakter 50 byte. *Selection Sort* hanya melakukan maksimal $N - 1$ kali pertukaran elemen struktur, sehingga lebih hemat operasi penyalinan memori dibandingkan *Bubble Sort*.

---

