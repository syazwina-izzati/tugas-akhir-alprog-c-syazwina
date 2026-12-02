# USULAN MASALAH

## Konteks dan Pengguna
Merajut adalah hobi menghasilkan sebuah produk atau karya dari sebuah benang. Hobi ini membutuhkan sebuah ekslorasi terhadap banyak project sehingga para perajut bisa mahir dengan salah satu project rajut.  

## Masalah dan Solusi Saat ini
Namun, selama ekplorasi tersebut perajut biasanya menumpuk banyak sekali benang hal ini disebabkan salah satunya karena kesalahan perhitungan kebutuhan benang atau membeli benang tidak sesuai dengan ekspetasi konsumen. Perajut biasanya merasa kebingungan harus diolah seperti apa benang sisa-sisa tersebut. Biasanya benang-benang itu berakhir tidak dipakai, dibuang atau menjadi isian amigurumi (boneka rajut).

## Bukti
Melalui pengamtan pengguna A melalui pesan Whatsapp dua minggu terakhir, pengguna A ini menumpuk benang karena mencoba pola-pola rajut dan merasa kebingungan dengan apa yang harus dilakukan untuk benang-benang yang sudah tidak terpakai tersebut.

## Solusi dan Manfaat 
Berdasarkan masalah-maslaah yang telah dirumuskan di atas, saya menawarkan solusi berupa terminal code c sederhana bernama YarnStash yang di mana sistem di dalam nya itu mencari project rajut yang sesuai dengan benang-benang yang sudah tidak terpakai atau mengelola dan mengkategorikan benang mana yang mau dijadikan project atau didonasikan atau dijual. Manfaat yang ditawarkan dari kode ini: 1. Mengurangi sampah benang, 2. Menambah ide project rajut yang bisa di jual, 

## Batasan
Sistem ini hanya dapat digunakan untuk satu pengguna tanpa internet. 

## Rencana Data
berupa data array of struct

struct Benang: berisi jenis benang, warna benang, sisa benang
sctruct Pola: berisikan jenis project, dan level mudah, sedang, susah

## Sorting
Setelah sistem memberikan rekomendasi, nanti pengguna diminta untuk melanjutkan untuk masuk ke page "Find paatern for my Project" nanti pengguna mengetikkan jenis project lalu menyorting pola sesuai keinginan pengguna mulai dari mudah hingga susah.

## Searching
Setelah sistem memberikan rekomendasi, nanti pengguna diminta untuk melanjutkan untuk masuk ke page "Find paatern for my Project" nanti pengguna mencari project yang mereka inginkan di bagian terminal ini. 


