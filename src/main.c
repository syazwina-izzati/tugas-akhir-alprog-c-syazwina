#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

#define MAX_DATA 30
int jumlahBenang = 0;
bool isRunning = true;

// tugas
// cb demo klo ada benangnya udh
// sorting knp klo pake selectionn sort??


// STRUCT
struct Benang {
    char jenisBenang[50];
    int gram;
    int ply;
    char dipakaiDonasikan;   // p = pakai | d = donasi
};

struct Benang daftar[MAX_DATA];

// FUNGSI

void kembaliKeluar(){
    int pilihan;
    printf("\n1. Kembali ke menu\n2. Keluar dari program\nPilih: ");
    scanf("%d", &pilihan);
    while (pilihan != 1 && pilihan != 2) {
        while (getchar() != '\n');
        printf("Tidak valid, pilih 1 atau 2: ");
        scanf("%d", &pilihan);
        if (pilihan == 2) {
        printf("Terima kasih, sampai jumpa!\n");
        isRunning = false;
        }
    }
 
}
void tampilkanMenuUtama(){
    printf("\n===== Selamat Datang di StashYarn =====\n");
    printf("Ada yang bisa kami bantu?\n");
    printf("==========================================\n");
    printf("1. Kelola Benangku\n");
    printf("2. Kalkulator Kebutuhan Benang Projectku\n");
    printf("3. Rekomendasi Project Rajut\n");
    printf("4. Sorting Benangku\n");
    printf("5. Cari Benangku\n");
    printf("6. Keluar\n");
}

int inputHandleErrorInt(){
    int angka;
    scanf("%d", &angka);
    if (angka >= 1 && angka <= 900){
        return angka;
    }

    while (angka != 1) {
        while (getchar() != '\n');
        printf("Angka tidak valid!\n");
        printf("Masukkan angka yang valid: ");
        scanf("%d", &angka);
        if (angka >= 1 && angka <= 900){
            return angka;
        }
    } 
    
}

char inputHandleErrorChar(){
    char pakaiDonasi;
    scanf(" %c", &pakaiDonasi);
    if (pakaiDonasi == 'p' || pakaiDonasi == 'd'){
        return pakaiDonasi;
    }
    while (pakaiDonasi != 'p' && pakaiDonasi != 'd') {
        while (getchar() != '\n');
        printf("Karakter tidak valid!\n");
        printf("Masukan karakter yang valid: ");
        scanf(" %c", &pakaiDonasi);
        if (pakaiDonasi == 'p' || pakaiDonasi == 'd'){
            return pakaiDonasi;
        }
    } 
    
}


void menuKelolaBenang(){
    int sisa = MAX_DATA - jumlahBenang;
    int banyakBenang;
    
    printf("Masukkan jumlah benang yang mau dikelola: ");

    banyakBenang = inputHandleErrorInt();


    for(int i = 0; i<banyakBenang;i++){
        int idx = jumlahBenang;
        printf("\n--- Benang ke-%d ---\n", idx + 1);
        printf("Jenis benang: ");
        getchar();
        fgets(daftar[idx].jenisBenang,
        sizeof(daftar[idx].jenisBenang), stdin);
        daftar[idx].jenisBenang[
        strcspn(daftar[idx].jenisBenang, "\n") ] = '\0';
        printf("Ply: ");
        daftar[idx].ply = inputHandleErrorInt();
        printf("Gram: ");
        daftar[idx].gram = inputHandleErrorInt();
        printf("Dipakai (p) atau didonasikan (d): ");
        daftar[idx].dipakaiDonasikan = inputHandleErrorChar();
        jumlahBenang++;
        }

    printf("\n=====================================================\n");
    printf("          TABEL LAPORAN BENANG YANG DIKELOLA         \n");
    printf("=====================================================\n");
    printf("| %-3s | %-15s | %-5s | %-6s | %-8s |\n", "No", "Jenis", "Ply", "Gram", "Status");
    printf("|-----|-----------------|-------|--------|----------|\n");

    for (int i = 0; i < jumlahBenang; i++) {
    printf("| %-3d | %-15s | %-5d | %-6d | %-8c |\n",
           i + 1,
           daftar[i].jenisBenang,
           daftar[i].ply,
           daftar[i].gram,
           daftar[i].dipakaiDonasikan);
}
    sisa -= jumlahBenang;
    printf("Jumlah benang yang tercatat: %d\n", banyakBenang);
    printf("Sisa slot benang yang dapat dikelola: %d\n", sisa);
    printf("\n=============================================\n");

    kembaliKeluar();
}

int hitungGramDibutuhkan(float gramperbenang, int panjangBenangPola, float gramBenang, int panjangBenang, int gramPola){
    float meterPola = panjangBenangPola / gramperbenang;
    float meterBenangku = panjangBenang / gramBenang;
    return (gramPola * meterPola) / meterBenangku;
}

int hitungGulungBenang(int gramDibutuhkan, int gramBenangku){
    return (gramDibutuhkan + 50 -1) / gramBenangku; 
}

void kalkulatorKebutuhanBenang(){
    char jenisBenang[20];
    int gramBenang, plyBenang, panjangBenang;
    int gramPola, plyPola, panjangBenangPola, gramperbenang;
    int gramDiButuhkan, berapaGulungBenang;

    printf("Jenis benang: ");
    getchar();
    fgets(jenisBenang, sizeof(jenisBenang), stdin);
    jenisBenang[strcspn(jenisBenang, "\n")] = '\0';
    printf("Ply Pola: ");
    plyPola = inputHandleErrorInt();
    printf("Gram Pola: ");
    gramPola = inputHandleErrorInt(); 
    printf("Berat/Benang Pola: ");
    gramperbenang = inputHandleErrorInt(); 
    printf("Panjang/Benang Pola: ");
    panjangBenangPola = inputHandleErrorInt();
    printf("Ply Benang: ");
    plyBenang = inputHandleErrorInt();
    printf("Gram Benang: ");
    gramBenang = inputHandleErrorInt();
    printf("Panjang Benang: ");
    panjangBenang =inputHandleErrorInt();

    gramDiButuhkan = hitungGramDibutuhkan(gramperbenang, panjangBenangPola, gramBenang, panjangBenang, gramPola);
    berapaGulungBenang = hitungGulungBenang(gramDiButuhkan, gramBenang);

    int punyaGram = 0;
    for (int i=0;i<jumlahBenang;i++){
        if(daftar[i].jenisBenang, jenisBenang && daftar[i].dipakaiDonasikan == 'p' && daftar[i].ply == plyBenang){
            punyaGram += daftar[i].gram;
        } 
    }
    

    printf("LAPORAN PERHITUNGAN KEBUTUHAN BENANG UNTUK PROJECT SWEATER\n");
    printf("Perkiraan gram benang yang dibutuhkan: %d gr/benang\nBenang yang ada di box\n", gramDiButuhkan);
    printf("Perkiraan total benang yang dibutuhkan: %d benang\n", berapaGulungBenang);
    printf("Gram benang %s %d ply di stash: %d gr\n", jenisBenang, plyBenang, punyaGram);
    if (punyaGram >= gramDiButuhkan) {
        printf("Stash cukup! Sisa benang: %d gr\n", punyaGram - gramDiButuhkan);
    } else {
        int kurang = gramDiButuhkan - punyaGram;
        printf("Kurang %d gr, perlu beli sekitar %d gulung\n", kurang, berapaGulungBenang);
    }
     printf("\n=============================================\n");

    kembaliKeluar();

}

void rekomendasiProject(){
    char jenisBenang[20];
    int gramBenang;
    int indeksBenang = -1;
    int kategori = -1;

    char daftarBenang[4][15] = {
        "milkcotton", "akrilik", "wool", "chenile"
    };

    char rekomendasi[4][3][150] = {
        {
            "Amigurumi, gantungan kunci, mini pouch",
            "Tas, book cover, topi bayi",
            "Cardigan bayi, sweater, selimut bayi"
        },
        {
            "Scrunchie, coaster, mini beanie",
            "Syal, beanie, tas",
            "Selimut, cardigan, sweater"
        },
        {
            "Ear warmer, wrist warmer, mini beanie",
            "Beanie, syal, sarung tangan, kaus kaki",
            "Sweater, cardigan, selimut"
        },
        {
            "Boneka kecil, scrunchie, coaster tebal",
            "Bantal, tas, bucket hat",
            "Selimut, karpet, cardigan"
        }
    };

    printf("Masukkan jenis benang: ");
    scanf("%s", jenisBenang);

    // Mencari jenis benang
    for (int i = 0; i < 4; i++) {
        if (strcmp(jenisBenang, daftarBenang[i]) == 0) {
            indeksBenang = i;
            break;
        }
    }

    if (indeksBenang == -1) {
        printf("Jenis benang tidak tersedia!\n");
        return;
    }

    printf("Masukkan gram benang: ");
    scanf("%d", &gramBenang);

    // Menentukan kategori gram
    if (gramBenang >= 40 && gramBenang <= 50) {
        kategori = 0;
    } else if (gramBenang > 51 && gramBenang < 450) {
        kategori = 1;
    } else if (gramBenang >= 450) {
        kategori = 2;
    }

    if (kategori == -1) {
        printf("Jumlah benang belum mencukupi kategori rekomendasi.\n");
    } else {
        printf("\n=== REKOMENDASI PROJECT ===\n");
        printf("Jenis benang : %s\n", jenisBenang);
        printf("Jumlah benang: %d gram\n", gramBenang);
        printf("Rekomendasi  : %s\n",
               rekomendasi[indeksBenang][kategori]);
    }

    printf("\n=============================================\n");

    kembaliKeluar();
}


void selecionSortBenang(){
    int pilihan;
    if (jumlahBenang == 0) {
        printf("Benang yang dikelola masih kosong.\n");
        kembaliKeluar();
    } else {
    printf("\n%-4s %-12s %-5s\n", "No", "Jenis", "Ply");
    for (int i = 0; i < jumlahBenang; i++) {
        printf("%-4d %-12s %-5d\n",
               i + 1,
               daftar[i].jenisBenang,
               daftar[i].ply);
    }
    printf("Urutkan dari ply terkecil-ply terbesar: (1) \natau ply terbesar-ply terkecil (0): ");
    scanf("%d", &pilihan);
    if(pilihan == 1){
        for (int i = 0; i < jumlahBenang - 1; i++) {
            int idxMin = i;                         

            for (int j = i + 1; j < jumlahBenang; j++) {
                if (daftar[j].gram < daftar[idxMin].gram) {
                    idxMin = j;                    
            }
        }

        if (idxMin != i) {                      
            struct Benang temp = daftar[i];
            daftar[i] = daftar[idxMin];
            daftar[idxMin] = temp;
        }
    } 
    }else if (pilihan == 0){
        for (int i = 0; i < jumlahBenang - 1; i++) {
            int idxMax = i;                         

            for (int j = i + 1; j < jumlahBenang; j++) {
                if (daftar[j].gram > daftar[idxMax].gram) {
                    idxMax = j;                    
            }

        if (idxMax != i) {                      
            struct Benang temp = daftar[i];
            daftar[i] = daftar[idxMax];
            daftar[idxMax] = temp;
        }
        }
    }
    }
    printf("\n%-4s %-12s %-5s\n", "No", "Jenis", "Ply");
    for (int i = 0; i < jumlahBenang; i++) {
        printf("%-4d %-12s %-5d\n",
               i + 1,
               daftar[i].jenisBenang,
               daftar[i].ply);
    }
    printf("\n=============================================\n");

    kembaliKeluar();

    }

}

void cariJenisBenang() {
    char cari[50];
    int ketemu = 0;

    if (jumlahBenang == 0) {
        printf("Benang yang dikelola masih kosong.\n");
        kembaliKeluar();
    
    } else {
        printf("Masukkan jenis benang yang dicari: ");
        getchar();
        fgets(cari, sizeof(cari), stdin);
        cari[strcspn(cari, "\n")] = '\0';

        printf("\n%-4s %-12s %-5s %-6s %-8s\n", "No", "Jenis", "Ply", "Gram", "Status");

        for (int i = 0; i < jumlahBenang; i++) {
            char jenis[50];
            strcpy(jenis, daftar[i].jenisBenang);   

            if (strstr(jenis, cari) != NULL) {
                printf("%-4d %-12s %-5d %-6d %-8s\n",
                    i + 1,
                    daftar[i].jenisBenang,
                    daftar[i].ply,
                    daftar[i].gram,
                    daftar[i].dipakaiDonasikan == 'p' ? "Dipakai" : "Donasi");
                ketemu = 1;
            }
        }

        if (!ketemu) {
            printf("Benang \"%s\" tidak ditemukan.\n", cari);
        }
        printf("\n=============================================\n");

        kembaliKeluar();
}
}

int main(){
    
    int pilihAngka;

    while(isRunning){
        tampilkanMenuUtama();
        printf("Pilih menu (1-6): ");
        scanf("%d", &pilihAngka);
        
        while (pilihAngka < 1 || pilihAngka > 6) {
            while (getchar() != '\n');
            printf("Angka tidak valid, masukkan angka 1-6: ");
            scanf("%d", &pilihAngka);
        }

         switch (pilihAngka) {
            case 1: menuKelolaBenang(); break;
            case 2: kalkulatorKebutuhanBenang(); break;
            case 3: rekomendasiProject(); break;
            case 4: selecionSortBenang(); break;
            case 5: cariJenisBenang(); break;
            case 6: isRunning = false; printf("Kamu keluar dari program"); break;
        }
    }



}