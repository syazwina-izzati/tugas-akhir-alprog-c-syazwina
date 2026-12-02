# USULAN MASALAH

## Konteks dan Pengguna
Merajut adalah hobi menghasilkan sebuah produk atau karya dari sebuah benang. Hobi ini membutuhkan sebuah ekslorasi terhadap banyak project sehingga para perajut bisa mahir dengan salah satu project rajut.  

## Masalah dan Solusi Saat ini
Namun, selama ekplorasi tersebut perajut biasanya menumpuk banyak sekali benang atau selama proses membuat suatu pola benangnya kurang, hal ini disebabkan salah satunya karena kesalahan perhitungan kebutuhan benang atau membeli benang tidak sesuai dengan ekspetasi konsumen. Saat benang menumpuk, Perajut biasanya merasa kebingungan harus diolah seperti apa benang sisa-sisa tersebut. Biasanya benang-benang itu berakhir tidak dipakai, dibuang atau menjadi isian amigurumi (boneka rajut).

## Bukti
Pada tanggal 27 November, saya mewawancarai calon pengguna yang merupakan seorang perajut melewati chat, mengatakan masalah terkecil yang sering dialami perajut yaitu kesulitan untuk menentukan kebutuhan benang saat membuat suatu produk rajut. Calon pengguna menceritakan pengalamannya membeli benang 300 gram untuk satu baju, ternyata kurang, lalu membeli lagi 50 gram dua kali sehingga totalnya 400 gram. Pada baju berikutnya, ibunya memakai benang serupa dengan jumlah ply berbeda dan langsung membeli 350 gram, tetapi untuk model yang sama benang masih banyak tersisa.

## Solusi dan Manfaat 
Berdasarkan masalah-masalah dan dibuktikan dengan pesan yang diterima, saya menawarkan solusi berupa terminal code c sederhana bernama YarnOrganizer yang di mana sistem di dalam nya itu mengelola benang untuk calon pengguna rajut ketika calon pengguna tidak ingin kekurangan benang selama membuat suatu rajutan ia bisa memilih menu kalkulator penghitung jumlah benang yang dibutuhkan atau ketika kasus ia dapati benangnya kelebihan dan merasa bingung harus di apakan ada menu pilihan di mana pengguna memiliki kebebasan memilih antara mendonasikan benang tersebut atau membuat project dari benang berlebih tersebut. Manfaat yang ditawarkan dari kode ini: 1. Mengurangi sampah benang, 2. Menambah ide project rajut yang bisa di jual,

## Batasan
Sistem ini hanya dapat digunakan untuk satu pengguna tanpa internet. Perhitungan kebutuhan menggunakan perhitungan sederhana, masih ada nanti kasus di mana perajut merasa kekurangan benang selama merajut

## Rencana Data
berupa data array of struct

struct Benang: berisi jenis benang, warna benang, sisa benang
sctruct Pola: berisikan jenis project, dan level mudah, sedang, susah

## Sorting
Setelah sistem memberikan rekomendasi, nanti pengguna diminta untuk melanjutkan untuk masuk ke page "Find pattern for my Project" setelah itu pengguna mengetikkan jenis project lalu menyorting pola sesuai keinginan pengguna mulai dari mudah hingga susah.

## Searching
Setelah sistem memberikan rekomendasi, nanti pengguna diminta untuk melanjutkan untuk masuk ke page "Find pattern for my Project" setelah itu pengguna mencari project yang mereka inginkan di bagian terminal ini. 


