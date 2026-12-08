# USULAN MASALAH

## Konteks dan Pengguna
Merajut adalah hobi menghasilkan sebuah produk atau karya dari sebuah benang. Hobi ini membutuhkan sebuah ekslorasi terhadap banyak project sehingga para perajut bisa mahir dengan salah satu project rajut.  

## Masalah dan Solusi Saat ini
Namun, selama ekplorasi tersebut perajut biasanya menumpuk banyak benang atau selama proses membuat suatu pola benangnya kurang, hal ini disebabkan salah satunya karena kesalahan perhitungan kebutuhan benang atau membeli benang tidak sesuai dengan ekspetasi konsumen. Saat benang menumpuk, Benang-benang itu biasanya berakhir di simpan di box dan tidak terpakai atau dibagikan ke perajut lain. Saat memperhitungkan jumlah benang yang dibutuhkan, biasanya perajut melihat di keterangan suatu pola rajut berapa gram yang dibutuhkan dari pola tersebut, tetapi pendekatan tersebut dinilai kurang efektif karena sering kali mengalami kekurangan benang di tengah proses membuat produk rajut. 

## Bukti
Pada tanggal 27 November 2026, saya mewawancarai calon pengguna yang merupakan seorang perajut melewati chat, mengatakan masalah terkecil yang sering dialami perajut yaitu kesulitan untuk menentukan kebutuhan benang saat membuat suatu produk rajut. Calon pengguna menceritakan pengalamannya membeli benang 300 gram untuk satu baju, ternyata kurang, lalu membeli lagi 50 gram dua kali sehingga totalnya 400 gram. Pada baju berikutnya, ibunya memakai benang serupa dengan jumlah ply berbeda dan langsung membeli 350 gram, tetapi untuk model yang sama benang masih banyak tersisa. Perajut ini juga menambahkan bahwa benang-benang sisa ini berakhir di simpan di box untuk project selanjutnya atau dibagikan ke perajut lain.

## Solusi dan Manfaat 
Berdasarkan masalah-masalah dan dibuktikan dengan pesan yang diterima, saya mengajukan sebuah solusi yaitu kebutuhan benang untuk project sweater dan juga sistem kelola benang, di mana di sini user menginputkan maksimal 20 benang dengan kategori dipakai atau didonasikan agar benang lebih terorganisir. Selain itu, saya menambahkan fitur rekomendasi project rajutan berdasarkan jenis benangnya agar benang-benang yang berlebih dan tidak terpakai itu dapat dikelola menjadi sebuah kreativitas dan produk rajut itu dapat dijual. 
Manfaat yang ditawarkan dari kode ini: 
1. Membuat kebutuhan benang lebih tepat daripada sebelumnya terutama project sweater
2. Untuk benang yang berlebih, perajut dapat menambah kreativitas mereka dengan benang yang berlebih itu.
3. Benang yang menumpuk dapat dikelola lebih rapih

## Batasan
Batasan dalam sistem ini:
1. Di dalam menu rekomendasi project hanya dapat memasukan 4 jenis benang
2. Perhitungan atau rumus yang digunakan untuk menghitung kebutuhan benang menggunakan rumus sederhana. Perhtungan masih belum mengikutsertakan ply benang hanya menginputkan variabel gram dan panjang benang.
3. Hanya bisa digunakan 1 user
4. Sistem ini tidak bisa menangani input angka lebih dari 900
5. Data belum tersimpan secara permanen ke file eksternal (akan kembali ke data awal saat program ditutup).
6. Belum menyediakan fitur edit atau hapus data per baris.
7. Pencarian pada `cariJenisBenang()` bersifat *case-sensitive* (membedakan huruf besar/kecil).
8. Jika pengguna menginputkan enter dan spasi pada jenis benang di menu 3. Rekomendasi project rajut dan pencarian benang pada 5. Cari Benangku, sistem akan secara langsung berhenti dan tidak dapat bekerja. Sistem ini belum bisa menangani bug ini.

## Rencana Data
Rencana data di program ini, calon pengguna pertama-tama menginputkan data contoh awal, jumlah benang yang ingin di kelola, jenis benang, ply benang, gram/benang, lalu calon pengguna memutuskan apakah benang tersebut mau dipakai atau di donasikan. Setelah itu, pengguna menginputkan sebuah data gram yang dibutuhkan, ply, gram/benang, panjang/benang yang diambil dari suatu pola rajut untuk menghitung kebutuhan benang berdasarkan panjang/benang dan gram/benang yang perajut punya. Data ini disimpan di array berbentuk struct berkapasitas 20 data

## Sorting
Menggunakan Algoritma selection sort karena mengurutkan value terkecil hingga terbesar. Variabel yang disorting di sini adalah benang yang memiliki ply terkecil-ply terbesar ataupun sebaliknya. 

## Searching
Tempat untuk mencari jenis benang apa yang sudah dimiliki oleh perajut. Algoritma yang digunakan adalah Linear Search untuk mencari jenis benang yang ada di sistem. Alasan pemilihan algoritma ini adalah karena jumlah data yang ada di sistem hanya sedikit. 


