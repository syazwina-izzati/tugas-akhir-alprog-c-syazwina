# RANCANGAN

## Pseudocode
tampilan Program
deklarasi: pilihAngka
MULAI
    INPUT pilihAngka
    WHILE TRUE
        IF pilihAngka = 1 -> menuKelolaYarn()
        ELSE IF pilihAngka = 2 -> kalkulatorBenang()
        ElSE IF pilihAngka = 3 -> rekoemndasiIdeas()
        ELSE IF pilihAngka = 4 -> cariPolaRajut()
        ELSE IF pilihAngka = 5 
        break
        WHILE NOT 1-5
        print "Angka tidak valid masukan angka 1-5"
        END IF
    END WHILE
SELESAI

menuKelolaYarn
deklarasi: jumlahBenang, jenisBenang, gram, ply, dipakaiDidonasikan
MULAI
    INPUT benang
    INPUT gram
    INPUT ply
    INPUT dipakaiDidonasikan
    OUTPUT benang, gram, ply, dipakaiDidonasikan
    IF 5
    break/exit
    END IF
SELESAI

kalkulatorKebutuhanBenang
deklarasi: jenisBenang, gramPola, plyPola, plyBenangku, gramBenangku
MULAI
    INPUT jenisBenang, gramPola, plyPola, plyBenangku, gramBenangku
    gramDibutuhkan <-  gramPola x (plyBenangku / plyPola)
    jumlah gulung benang <- (gramDibutuhkan / gramBenangku)
    OUTPUT gram benang, jumlah gulung benang
SELESAI

rekomendasiProjectRajut
deklarasi: jenisBenang, gramBenang
MULAI
WHILE TRUE 
    INPUT jenisBenang, gramBenang
    IF jenisBenang = Milkcotton
        IF gramBenang > 40
        print amigurumi, pouch
        ELSE IF gramBenang > 200
        print sweater, cardigan, selimut
    ELSE IF jenisBenang = Milkcotton
        IF gramBenang > 40
        print amigurumi, pouch
        ELSE IF gramBenang > 200
        print sweater, cardigan, selimut
    ELSE IF jenisBenang = Milkcotton
        IF gramBenang > 40
        print amigurumi, pouch
        ELSE IF gramBenang > 200
        print sweater, cardigan, selimut
    ELSE IF jenisBenang = Milkcotton
        IF gramBenang > 40
        print amigurumi, pouch
        ELSE IF gramBenang > 200
        print sweater, cardigan, selimut
    WHILE jenisBenang != 
        print input antara jenis benang
    WHILE END
    INPUT EXIT/STILL
    IF EXIT = 1
    END IF
    END IF
END WHILE 

sortingPola
deklarasi: i, j, indeksMin
MULAI
    FOR i <- 0 TO jumlahPola - 2
        indeksMin <- i
        FOR j <- i + 1 TO jumlahPola - 1
            IF pola[j].level < pola[indeksMin].level
                indeksMin <- j
            END IF
        END FOR
        IF indeksMin != i
            tukar pola[i] dengan pola[indeksMin]
        END IF
    END FOR
SELESAI

cariPolaRajut
deklarasi: jenisProject, hasil[], jumlahHasil, i
MULAI
    INPUT jenisProject
    jumlahHasil <- 0
    FOR i <- 0 TO jumlahPola - 1
        IF pola[i].jenisProject = jenisProject
            hasil[jumlahHasil] <- pola[i]
            jumlahHasil <- jumlahHasil + 1
        END IF
    END FOR
    IF jumlahHasil = 0
        OUTPUT "Pola tidak ditemukan"
    ELSE
        sortingPola(hasil, jumlahHasil)
        OUTPUT hasil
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
tamplikanMenuUtama()
kalkulatorKebutuhanBenang()
rekomendasiProject()
cariPolaRajut()

## Kode Non-Final
#include <stdio.h>
#include <string.h>

/* ===== STRUCT ===== */
struct Benang {
    char jenisBenang[50];
    int gram;
    int ply;
    char dipakaiDonasikan;   // p = pakai | d = donasi
};

void tampilkanMenuUtama();
void menuKelolaBenang();
void kalkulatorKebutuhanBenang();
void rekomendasiProject();
void cariPolaRajut();

int main() {
    
    int pilihAngka;
    bool isRunning = true;

    while(isRunning){
        tampilkanMenuUtama();
        printf("Pilih menu (1-5): ");
        scanf("%d", &pilihAngka);
        
        while (pilihAngka < 1 || pilihAngka > 5) {
            printf("Angka tidak valid, masukkan angka 1-5: ");
            scanf("%d", &pilihAngka);
        }

         switch (pilihAngka) {
            case 1: menuKelolaBenang(); break;
            case 2: kalkulatorKebutuhanBenang(); break;
            case 3: rekomendasiProject(); break;
            case 4: cariPolaRajut(); break;
            case 5: isRunning = false; break;
        }
    }            
}
## Kendala dan Solusi
