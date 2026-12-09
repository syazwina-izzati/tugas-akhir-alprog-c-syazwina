# RANCANGAN


## 1. Pseudocode
> **Catatan:** Pseudocode di bawah ini belum mencakup penanganan *error* (validasi tipe data) dan bertujuan untuk memberikan gambaran umum mengenai alur kerja program.

### Variabel Global
```text
isRunning : bool
```

### Program Utama (`tampilanMenuUtama`)
```text
PROGRAM tampilanMenuUtama
DEKLARASI
    pilihAngka : int
MULAI
    INPUT pilihAngka
    WHILE TRUE
        IF pilihAngka = 1 THEN
            menuTambahkanBenang()
        ELSE IF pilihAngka = 2 THEN
            hitungKebutuhanBenang()
        ELSE IF pilihAngka = 3 THEN
            rekomendasiProject()
        ELSE IF pilihAngka = 4 THEN
            selectionSortBenang()
        ELSE IF pilihAngka = 5 THEN
            cariJenisBenang()
        ELSE IF pilihAngka = 6 THEN
            WRITE ("Kamu keluar dari program")
            BREAK
        ELSE
            WHILE pilihAngka < 1 OR pilihAngka > 6
                PRINT "Angka tidak valid, masukkan angka 1-6"
                INPUT pilihAngka
            END WHILE
        END IF
    END WHILE
SELESAI
```

### Menu Tambahkan Benang (`menuTambahkanBenang`)
```text
PROGRAM menuTambahkanBenang
DEKLARASI
    jumlahBenang : int
    jenisBenang : str
    gram : int
    ply : int
    dipakaiDidonasikan : char
    pilihan : int
MULAI
    isRunning <- TRUE
    INPUT jumlahBenang
    INPUT jenisBenang
    INPUT gram
    INPUT ply
    INPUT dipakaiDidonasikan

    OUTPUT jenisBenang
    OUTPUT gram
    OUTPUT ply
    OUTPUT dipakaiDidonasikan

    INPUT pilihan
    IF pilihan = 2 THEN
        WRITE ("Anda keluar")
        isRunning <- FALSE
    ELSE IF pilihan = 1 THEN
        tampilanMenuUtama()
    END IF
SELESAI
```

### Kalkulator Kebutuhan Benang (`kalkulatorKebutuhanBenang`)
```text
PROGRAM kalkulatorKebutuhanBenang
DEKLARASI
    jenisBenang : str
    gramPola : int
    plyPola : int
    plyBenangku : int
    gramBenangku : int
    gramDibutuhkan : int
    jumlahGulungBenang : int
    pilihan : int
MULAI
    INPUT jenisBenang
    INPUT gramPola
    INPUT plyPola
    INPUT plyBenangku
    INPUT gramBenangku

    gramDibutuhkan <- gramPola * (plyBenangku / plyPola)
    jumlahGulungBenang <- gramDibutuhkan / gramBenangku

    OUTPUT gramDibutuhkan
    OUTPUT jumlahGulungBenang

    INPUT pilihan
    IF pilihan = 2 THEN
        WRITE ("Anda keluar")
        isRunning <- FALSE
    ELSE IF pilihan = 1 THEN
        tampilanMenuUtama()
    END IF
SELESAI
```

### Rekomendasi Project Rajut (`rekomendasiProjectRajut`)
```text
PROGRAM rekomendasiProjectRajut
DEKLARASI
    jenisBenang : str
    gramBenang : int
    pilihan : int
MULAI
    WHILE TRUE
        INPUT jenisBenang, gramBenang

        IF jenisBenang = "milkcotton" THEN
            IF gramBenang >= 40 AND gramBenang <= 50 THEN
                WRITE ("Amigurumi, gantungan kunci, mini pouch")
            ELSE IF gramBenang > 50 AND gramBenang < 450 THEN
                WRITE ("Tas, book cover, topi bayi")
            ELSE IF gramBenang >= 450 THEN
                WRITE ("Cardigan bayi, sweater, selimut bayi")
            END IF
        ELSE IF jenisBenang = "akrilik" THEN
            IF gramBenang >= 40 AND gramBenang <= 50 THEN
                WRITE ("Scrunchie, coaster, mini beanie")
            ELSE IF gramBenang > 50 AND gramBenang < 450 THEN
                WRITE ("Syal, beanie, tas")
            ELSE IF gramBenang >= 450 THEN
                WRITE ("Selimut, cardigan, sweater")
            END IF
        ELSE IF jenisBenang = "wool" THEN
            IF gramBenang >= 40 AND gramBenang <= 50 THEN
                WRITE ("Ear warmer, wrist warmer, mini beanie")
            ELSE IF gramBenang > 50 AND gramBenang < 450 THEN
                WRITE ("Beanie, syal, sarung tangan, kaus kaki")
            ELSE IF gramBenang >= 450 THEN
                WRITE ("Sweater, cardigan, selimut")
            END IF
        ELSE IF jenisBenang = "chenille" THEN
            IF gramBenang >= 40 AND gramBenang <= 50 THEN
                WRITE ("Boneka kecil, scrunchie, coaster tebal")
            ELSE IF gramBenang > 50 AND gramBenang < 450 THEN
                WRITE ("Bantal, tas, bucket hat")
            ELSE IF gramBenang >= 450 THEN
                WRITE ("Selimut, karpet, cardigan")
            END IF
        END IF

        INPUT pilihan
        IF pilihan = 2 THEN
            WRITE ("Anda keluar")
            isRunning <- FALSE
            BREAK
        ELSE IF pilihan = 1 THEN
            tampilanMenuUtama()
            BREAK
        END IF
    END WHILE
SELESAI
```

### Pengurutan Benang (`selectionSortBenang`)
```text
PROGRAM selectionSortBenang
DEKLARASI
    i, j : int
    indeksMin, indeksMax : int
    pilihan : int
MULAI
    INPUT pilihan
    IF pilihan = 1 THEN // Urutkan dari ply terkecil ke terbesar
        FOR i <- 0 TO jumlahBenang - 2
            indeksMin <- i
            FOR j <- i + 1 TO jumlahBenang - 1
                IF benang[j].ply < benang[indeksMin].ply THEN
                    indeksMin <- j
                END IF
            END FOR
            IF indeksMin != i THEN
                tukar benang[i] dengan benang[indeksMin]
            END IF
        END FOR
    ELSE IF pilihan = 0 THEN // Urutkan dari ply terbesar ke terkecil
        FOR i <- 0 TO jumlahBenang - 2
            indeksMax <- i
            FOR j <- i + 1 TO jumlahBenang - 1
                IF benang[j].ply > benang[indeksMax].ply THEN
                    indeksMax <- j
                END IF
            END FOR
            IF indeksMax != i THEN
                tukar benang[i] dengan benang[indeksMax]
            END IF
        END FOR
    END IF

    OUTPUT daftar benang yang telah diurutkan
SELESAI
```

### Pencarian Jenis Benang (`cariJenisBenang`)
```text
PROGRAM cariJenisBenang
DEKLARASI
    jenisBenang : str
    hasil[] : str
    jumlahHasil : int
    i, pilihan : int
MULAI
    INPUT jenisBenang
    jumlahHasil <- 0

    FOR i <- 0 TO jumlahBenang - 1
        IF benang[i].jenisBenang = jenisBenang THEN
            hasil[jumlahHasil] <- pola[i]
            jumlahHasil <- jumlahHasil + 1
        END IF
    END FOR

    IF jumlahHasil = 0 THEN
        OUTPUT "Benang tidak ditemukan"
    ELSE
        sortingPola(hasil, jumlahHasil)
        OUTPUT hasil
    END IF

    INPUT pilihan
    IF pilihan = 2 THEN
        WRITE ("Anda keluar")
        isRunning <- FALSE
    ELSE IF pilihan = 1 THEN
        tampilanMenuUtama()
    END IF
SELESAI
```

---

## 2. Rancangan Struct
Struktur data utama yang digunakan dalam bahasa C untuk menyimpan informasi setiap benang:

```c
struct Benang {
    char jenisBenang[50];
    int gram;
    int ply;
    char dipakaiDonasikan; // 'p' = pakai | 'd' = donasi
};
```

---

## 3. Daftar Fungsi

| Nama Fungsi | Deskripsi Kegunaan |
| :--- | :--- |
| `void kembaliKeluar()` | Menangani pilihan pengguna untuk kembali ke menu utama atau keluar dari sistem. |
| `int inputHandleErrorInt()` | Memvalidasi dan menangani *error* input dari pengguna khusus tipe data `integer`. |
| `char inputHandleErrorChar()` | Memvalidasi dan menangani *error* input dari pengguna khusus tipe data `character`. |
| `void tampilkanMenuUtama()` | Menampilkan antarmuka menu utama program. |
| `void menuTambahkanBenangInginDiKelola()` | Menambahkan data benang baru ke dalam sistem (*array of struct*). |
| `int hitungGramDibutuhkan(...)` | Menghitung total berat (gram) benang yang dibutuhkan untuk suatu proyek rajut. |
| `int hitungGulungBenang(int gramDibutuhkan, int gramBenangku)` | Menghitung perkiraan jumlah gulung benang yang diperlukan untuk proyek rajut. |
| `void hitungKebutuhanBenang()` | Menjalankan alur fitur kalkulator kebutuhan benang berdasarkan input pengguna. |
| `void rekomendasiProject()` | Memberikan rekomendasi proyek rajut berdasarkan 4 kategori jenis benang dan beratnya. |
| `void selectionSortingPlyBenang()` | Mengurutkan data benang berdasarkan ukuran `ply` (terkecil ke terbesar maupun sebaliknya). |
| `void cariJenisBenang()` | Mencari data jenis benang tertentu di dalam *array of struct*. |

---

## 4. Kode Non-Final (Kerangka Utama)

```c
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

#define MAX_DATA 30

int jumlahBenang = 0;
bool isRunning = true;

/* ===== STRUCT ===== */
struct Benang {
    char jenisBenang[50];
    int gram;
    int ply;
    char dipakaiDonasikan; // p = pakai | d = donasi
};

/* ===== PROTOTYPE FUNGSI ===== */
void tampilkanMenuUtama();
void menuTambahkanBenangInginDiKelola();
void hitungKebutuhanBenang();
void rekomendasiProject();
void selectionSortingPlyBenang();
void cariJenisBenang();

/* ===== FUNGSI UTAMA ===== */
int main() {
    int pilihAngka;

    while (isRunning) {
        tampilkanMenuUtama();
        printf("Pilih menu (1-6): ");
        scanf("%d", &pilihAngka);
        
        while (pilihAngka < 1 || pilihAngka > 6) {
            printf("Angka tidak valid, masukkan angka 1-6: ");
            scanf("%d", &pilihAngka);
        }

        switch (pilihAngka) {
            case 1: menuTambahkanBenangInginDiKelola(); break;
            case 2: hitungKebutuhanBenang(); break;
            case 3: rekomendasiProject(); break;
            case 4: selectionSortingPlyBenang(); break;
            case 5: cariJenisBenang(); break;
            case 6: isRunning = false; break;
        }
    }
    return 0;
}
```

---

## 5. Kendala dan Solusi

### Kendala
Saat proses perulangan (*looping*) input data benang, jika pengguna memasukkan nama benang yang terdiri dari lebih dari satu kata (contoh: `Milk cotton`) lalu menekan `Enter`, langkah input berikutnya pada iterasi pertama terlewati dan program langsung melompat ke iterasi selanjutnya.

**Potongan kode bermasalah:**
```c
printf("Masukkan jumlah benang yang mau dikelola: ");
scanf("%d", &banyakBenang);

for (int i = 0; i < banyakBenang; i++) {
    int idx = jumlahBenang;
    printf("\n--- Benang ke-%d ---\n", idx + 1);
    printf("Jenis benang: ");
    scanf("%s", daftar[idx].jenisBenang); // Bermasalah jika input mengandung spasi
    printf("Ply: ");
    scanf("%d", &daftar[idx].ply);
    printf("Gram: ");
    scanf("%d", &daftar[idx].gram);
    printf("Dipakai (p) atau didonasikan (d): ");
    scanf(" %c", &daftar[idx].dipakaiDonasikan);
    jumlahBenang++;
}
```

### Solusi
Mengganti `scanf("%s", ...)` dengan kombinasi `fgets()`, dan `strcspn()`.

**Potongan kode perbaikan:**
```c
printf("Jenis benang: ");

fgets(daftar[idx].jenisBenang, sizeof(daftar[idx].jenisBenang), stdin);

daftar[idx].jenisBenang[strcspn(daftar[idx].jenisBenang, "\n")] = '\0';
```

Penjelasan kode tersebut: Permasalahan ini disebabkan scanf tidak bisa membaca spasi. Maka harus menggunakan fgets() untuk membaca spasi, lalu karena program ini dijalankan setelah memasukan jumlah benang,  jika hanya memanggil fungsi libarary fgets() saja, enter yang dimasukan oleh pengguna akan dibaca oleh fgets() dan melanjutkan ke iterasi selanjutnya. Oleh karena itu, strcspn() berfungsi sebagai membersihkan enter pada fgets()