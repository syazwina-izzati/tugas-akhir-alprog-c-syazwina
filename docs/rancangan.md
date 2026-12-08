# RANCANGAN

## Pseudocode
Pseudocode yang dibikin di bawah ini tidak dapat menangani error . Pseudocode ini dibuat dengan tujuan untuk memberikan gambaran kasar bagaimana program ini berjalan.
// global variabel
isRunning: bool
PROGRAM tampilanMenuUtama
DEKLARASI
    pilihAngka : int
MULAI
    INPUT pilihAngka
    WHILE TRUE
        IF pilihAngka = 1 -> menuTambahkanBenang()
        ELSE IF pilihAngka = 2 -> hitungKebutuhanBenang()
        ElSE IF pilihAngka = 3 -> rekomendasiProject()
        ELSE IF pilihAngka = 4 -> selecionSortBenang()
        ELSE IF pilihAngka = 5 -> cariJenisBenang()
        ELSE IF pilihAngka = 6 -> WRITE ("Kamu keluar dari program")
        break
        WHILE NOT 1-6
        print "Angka tidak valid masukan angka 1-6"
        END WHILE
        END IF
    END WHILE
SELESAI

PROGRAM menuTambahkanBenang
DEKLARASI: 
    jumlahBenang: int
    jenisBenang: str, 
    gram: int, 
    ply: int, 
    dipakaiDidonasikan: char, 
    pilihan: int
MULAI
    isRunning = true
    INPUT jumlahBenang
    INPUT jenisBenang
    INPUT gram
    INPUT ply
    INPUT dipakaiDidonasikan
    OUTPUT benang
    OUTPUT gram
    OUTPUT ply
    OUTPUT dipakaiDidonasikan
    IF pilihan == 2 THEN
        WRITE ("Anda keluar")
        isRunning = false;
    ELSE IF (pilihan == 1)
        tampilanMenuUtama()
    END IF
SELESAI

PROGRAM kalkulatorKebutuhanBenang
DEKLARASI: 
    jenisBenang: str, 
    gramPola: int, 
    plyPola: int, 
    plyBenangku: int, 
    gramBenangku: int,
    gramDibutuhkan: int,
    jumlahGulungBenang: int,
    pilihan: int

MULAI
    INPUT jenisBenang
    INPUT gramPola
    INPUT plyPola
    INPUT plyBenangku
    INPUT gramBenangku
    gramDibutuhkan <-  gramPola x (plyBenangku / plyPola)
    jumlahGulungBenang <- (gramDibutuhkan / gramBenangku) 
    OUTPUT gramDibutuhkan
    OUPUT jumlahGulungBenang
     IF pilihan == 2 THEN
        write ("Anda keluar")
        isRunning = false;
    ELSE IF (pilihan == 1)
        tampilanMenuUtama()
    END IF
SELESAI

PROGRAM rekomendasiProjectRajut
DEKLARASI: 
    jenisBenang: char, 
    gramBenang: int,
    pilihan: int,
MULAI
WHILE TRUE 
    INPUT jenisBenang, gramBenang
    IF jenisBenang = milkcotton
        IF gramBenang >= 40 AND gramBenang <= 50
        WRITE ("Amigurumi, gantungan kunci, mini pouch")
        ELSE IF gramBenang > 50 AND gramBenang <450
        WRITE ("Tas, book cover, topi bayi")
        ELSE IF gramBenang >= 450
        WRITE ("Cardigan bayi, sweater, selimut bayi")
    ELSE IF jenisBenang = akrilik
        IF gramBenang >= 40 AND gramBenang <= 50
        WRITE ("Scrunchie, coaster, mini beanie")
        ELSE IF gramBenang > 50 AND gramBenang < 450
        WRITE ("Syal, beanie, tas")
        ELSE IF gramBenang >= 450
        WRITE ("Selimut, cardigan, sweater")
    ELSE IF jenisBenang = wool
        IF gramBenang >= 40 AND gramBenang <= 50
        WRITE ("Ear warmer, wrist warmer, mini beanie")
        ELSE IF gramBenang > 50 AND gramBenang < 450
        WRITE ("Beanie, syal, sarung tangan, kaus kaki")
        ELSE IF gramBenang >= 450
        WRITE ("Sweater, cardigan, selimut")
    ELSE IF jenisBenang = chenile
        IF gramBenang >= 40 AND gramBenang <= 50
        WRITE ("Boneka kecil, scrunchie, coaster tebal")
        ELSE IF gramBenang > 50 AND gramBenang < 450
        WRITE ("Bantal, tas, bucket hat")
        ELSE IF gramBenang >= 450
        WRITE ("Selimut, karpet, cardigan")
    WHILE END
    IF pilihan == 2 THEN
        write ("Anda keluar")
        isRunning = false;
    ELSE IF (pilihan == 1)
        tampilanMenuUtama()
    END IF
END WHILE 

PROGRAM selecionSortBenang
DEKLRASI: 
    i: int, 
    j: int, 
    indeksMin: int,
    indeksMax: int,
    pilihan: int
MULAI
    INPUT pilihan
    IF pilihan = 1 \\ urutkan dari ply terkecil THEN
        FOR i <- 0 TO jumlahBenang - 2
            indeksMin <- i
            FOR j <- i + 1 TO jumlahBenang - 1
                IF benang[j].ply < benang[indeksMin].ply
                    indeksMin <- j
                END IF
            END FOR
            IF indeksMin != i
                tukar benang[i] dengan benang[indeksMin]
            END IF
        END FOR
        ELSE IF pilihan = 0 \\ urutkan dari ply terbesar
            FOR i <- 0 TO jumlahBenang - 2
            indeksMax <- i
            FOR j <- i + 1 TO jumlahBenang - 1
                IF benang[j].ply > benang[indeksMax].ply
                    indeksMax <- j
                END IF
            END FOR
            IF indeksMax != i
                tukar benang[i] dengan benang[indeksMax]
            END IF
        END FOR
    END IF

    OUTPUT benang yang disortir ply terkecil-terbesar OR
            benang yang disortir ply terbesar-terkecil
SELESAI

PROGRAM cariJenisBenang
DEKLARASI: 
    jenisBenang: str, 
    hasil[]: str, 
    jumlahHasil: int, 
    i: int,
    pilihan: int
MULAI
    INPUT jenisBenang
    jumlahHasil <- 0
    FOR i <- 0 TO jumlahBenang - 1
        IF benang[i].jenisBenang = jenisBenang
            hasil[jumlahHasil] <- pola[i]
            jumlahHasil <- jumlahHasil + 1
        END IF
    END FOR
    IF jumlahHasil = 0
        OUTPUT "Benang tidak ditemukan"
    ELSE
        sortingPola(hasil, jumlahHasil)
        OUTPUT hasil
    END IF
    IF pilihan == 2 THEN
        write ("Anda keluar")
        isRunning = false;
    ELSE IF (pilihan == 1)
        tampilanMenuUtama()
    END IF
SELESAI


## Rancangan Struct
Rancangan struct yang akan dipakai di sistem c
struct Benang {
    char jenisBenang[50];
    int gram;
    int ply;
    char dipakaiDonasikan; // p = pakai | donasi = d
}

## Daftar Fungsi
void kembaliKeluar(): fungsinya untuk pemilihan user ingin tettap di sistem atau keluar
int inputHandleErrorInt(): fungsinya untuk meninput dan menghandle error input dengan tipe data integer
char inputHandleErrorChar() : fungsinya untuk meninput dan menghandle error input dengan tipe data character
void tampilkanMenuUtama() : fungsinya menampilkan menu utama
void menuTambahkanBenangInginDiKelola() : fungsinya menambahkan benang ke sistem
int hitungGramDibutuhkan(float gramperbenang, int panjangBenangPola, float gramBenang, int panjangBenang, int gramPola) : buat mengitung gram yang dibutuhkan untuk project rajut
int hitungGulungBenang(int gramDibutuhkan, int gramBenangku) : buat mengitung perkiraan beraa gulung benang yang dibutuhkan untuk project rajut
void hitungkebutuhanBenang() : fungsinya menghitung kebutuhan benang berdasarkan 
void rekomendasiProject() : fungsinya merekomendsikan project ajut berdasarkan 4 jenis benang
void selecionSortingPlyBenang() : menyorting ply benang da terkecil-terbesar dan sebaliknya
void cariJenisBenang() : mencari jenis benang di array of struct

## Kode Non-Final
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
    char dipakaiDonasikan;   // p = pakai | d = donasi
};

void tampilkanMenuUtama();
void menuTambahkanBenangInginDiKelola();
void hitungkebutuhanBenang();
void rekomendasiProject();
void selecionSortingPlyBenang()
void cariJenisBenang();

int main() {
    
    int pilihAngka;

    while(isRunning){
        tampilkanMenuUtama();
        printf("Pilih menu (1-6): ");
        scanf("%d", &pilihAngka);
        
        while (pilihAngka < 1 || pilihAngka > 6) {
            printf("Angka tidak valid, masukkan angka 1-6: ");
            scanf("%d", &pilihAngka);
        }

         switch (pilihAngka) {
            case 1: menuKelolaBenang(); break;
            case 2: kebutuhanBenang(); break;
            case 3: rekomendasiProject(); break;
            case 4: selecionSortBenang(); break;
            case 5: cariJenisBenang(); break;
            case 6: isRunning = false; break;
        }
    }            
}
## Kendala dan Solusi
Kendala yang dialami selama proses pembuatan sistem ini, yaitu pada suatu looping, user menginputkan suatu string yang berisikan dua kata (Contohnya: Milk cotton) dalam suatu looping ke-n (iterasi pertama) saat memencet enter, step yang ada di looping ke-n (iterasi pertama) terlewatkan dan lanjut ke looping ke-n (iterasi kedua) berikutnya. Contohnya pada baris code ini:

printf("Masukkan jumlah benang yang mau dikelola: ");
    scanf("%d", &banyakBenang);


for(int i = 0; i<banyakBenang;i++){
        int idx = jumlahBenang;
        printf("\n--- Benang ke-%d ---\n", idx + 1);
        printf("Jenis benang: ");
        scanf("%s", daftar[idx].jenisBenang);
        printf("Ply: ");
        scanf("%d", &daftar[idx].ply);
        printf("Gram: ");
        scanf("%d", &daftar[idx].gram);
        printf("Dipakai (p) atau didonasikan (d): ");
        scanf(" %c", &daftar[idx].dipakaiDonasikan);
        jumlahBenang++;
        }


Solusi dari permasalahan ini yaitu pada baris code yang mengandung string, diperbaiki kodenya menjadi:

printf("Jenis benang: ");
    getchar();
    fgets(daftar[idx].jenisBenang,
          sizeof(daftar[idx].jenisBenang), stdin);

    daftar[idx].jenisBenang[
        strcspn(daftar[idx].jenisBenang, "\n")
    ] = '\0';

Penjelasan kode tersebut: Permasalahan ini disebabkan scanf tidak bisa membaca spasi. Maka harus menggunakan fgets() untuk membaca spasi, lalu karena program ini dijalankan setelah memasukan jumlah benang,  jika hanya memanggil fungsi libarary fgets() saja, enter yang dimasukan oleh pengguna akan dibaca oleh fgets() dan melanjutkan ke iterasi selanjutnya. Oleh karena itu, getchar() ditulis sebelum fgets() yang berfungsi sebagai mengambil enter sebelumnya. Lalu strcspn() berfungsi sebagai membersihkan enter pada fgets()