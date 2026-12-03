# USULAN MASALAH

## Konteks dan Pengguna
Merajut adalah hobi menghasilkan sebuah produk atau karya dari sebuah benang. Hobi ini membutuhkan sebuah ekslorasi terhadap banyak project sehingga para perajut bisa mahir dengan salah satu project rajut.  

## Masalah dan Solusi Saat ini
Namun, selama ekplorasi tersebut perajut biasanya menumpuk banyak sekali benang atau selama proses membuat suatu pola benangnya kurang, hal ini disebabkan salah satunya karena kesalahan perhitungan kebutuhan benang atau membeli benang tidak sesuai dengan ekspetasi konsumen. Saat benang menumpuk, Benang-benang itu biasanya berakhir di simpan di box dan tidak terpakai atau dibagikan ke perajut lain. 

## Bukti
Pada tanggal 27 November, saya mewawancarai calon pengguna yang merupakan seorang perajut melewati chat, mengatakan masalah terkecil yang sering dialami perajut yaitu kesulitan untuk menentukan kebutuhan benang saat membuat suatu produk rajut. Calon pengguna menceritakan pengalamannya membeli benang 300 gram untuk satu baju, ternyata kurang, lalu membeli lagi 50 gram dua kali sehingga totalnya 400 gram. Pada baju berikutnya, ibunya memakai benang serupa dengan jumlah ply berbeda dan langsung membeli 350 gram, tetapi untuk model yang sama benang masih banyak tersisa. Perajut ini juga menambahkan bahwa benang-benang sisa ini berakhir di simpan di box untuk project selanjutnya atau dibagikan ke perajut lain.

## Solusi dan Manfaat 
Berdasarkan masalah-masalah dan dibuktikan dengan pesan yang diterima, saya mengajukan sebuah solusi yaitu sistem kelola kebutuhan benang, di mana di sini user menginputkan maksimal 20 benang dengan kategori dipakai atau didonasikan, lalu di sini juga ada keperhitungan sederhana untuk menentukan jumlah benang yang dibutuhkan untuk suatu project agar mencegah kekurangan benang di project sweater. Selain itu, saya menambahkan fitur rekomendasi project rajutan berdasarkan jenis benangnya dan fitur mencari pola rajutan berdasarkan level kesulitannya agar benag-benang yang berlebih dan tidak terpakai itu dapat dikelola menjadi kreativitas dan produk rajut itu dapat dijual. Manfaat yang ditawarkan dari kode ini: 1. Membuat kebutuhan benang lebih tepat daripada sebelumnya terutama project sweater, 2. Untuk benang yang berlebih, perajut dapat Menambah kreativitas mereka dengan benang yang berlebih itu. 3. 

## Batasan
Sistem ini hanya dapat digunakan untuk satu pengguna tanpa internet. Perhitungan kebutuhan menggunakan perhitungan sederhana, masih ada nanti kasus di mana perajut merasa kekurangan benang selama merajut. Untuk kalkulator perhitungan benang, harus memiliki pola yang sudah ada sebelumnya bukan pola yang belum dibuat. Karena pattern rajut beredar biasanya nemiliki keterngan berapa banyak gram yang dibutuhkan untuk suatu model rajut. Lalu project ini juga, tidak dapat menyimpan rekapan/laporan sebelumnya jika pengguna menombol tanda exit dari program

## Rencana Data
berupa data array of struct

struct Benang: berisi jenis benang, warna benang, sisa benang
sctruct Pola: berisikan jenis project, dan level mudah, sedang, susah

## Sorting
Setelah sistem memberikan rekomendasi, nanti pengguna diminta untuk melanjutkan untuk masuk ke page "Find pattern for my Project" setelah itu pengguna mengetikkan jenis project lalu menyorting pola sesuai keinginan pengguna mulai dari mudah hingga susah.

## Searching
Setelah sistem memberikan rekomendasi, nanti pengguna diminta untuk melanjutkan untuk masuk ke page "Find pattern for my Project" setelah itu pengguna mencari project yang mereka inginkan di bagian terminal ini. 


