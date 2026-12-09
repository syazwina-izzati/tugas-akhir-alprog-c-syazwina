#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

#define MAX_DATA 20
int jumlahBenang = 6; // boleh dijumlahBenang = 0 / direset kalau mau menambahkan benang secara manual
bool isRunning = true;


// STRUCT
struct Benang {
    char jenisBenang[50];
    int gram;
    int ply;
    char dipakaiDonasikan;   // p = pakai | d = donasi
};

struct Benang daftar[MAX_DATA] = {
    {"milk cotton", 100, 5, 'p'},
    {"akrilik", 250, 3, 'p'},
    {"wool", 150, 8, 'd'},
    {"chenile", 300, 6, 'p'},
    {"milk cotton", 40, 4, 'p'},
    {"wool", 200, 2, 'd'}
};

// FUNGSI


int inputHandleErrorInt();

void kembaliKeluar() {
    int pilihan;
    printf("\n1. Kembali ke menu\n2. Keluar dari program\nPilih: ");
    pilihan = inputHandleErrorInt();

    while (pilihan != 1 && pilihan != 2) {
        printf("Tidak valid, pilih 1 atau 2: ");
        pilihan = inputHandleErrorInt();
    }

    if (pilihan == 2) {
        printf("Terima kasih, sampai jumpa!\n");
        isRunning = false;
    }
}
void tampilkanMenuUtama(){
    printf("\n===== Selamat Datang di StashYarn =====\n");
    printf("Ada yang bisa kami bantu?\n");
    printf("==========================================\n");
    printf("1. Tambahkan Benang yang Ingin Di Kelola\n");
    printf("2. Hitung Kebutuhan Benang Projectku\n");
    printf("3. Rekomendasi Project Rajut\n");
    printf("4. Sorting Ply Benang\n");
    printf("5. Cari Jenis Benang\n");
    printf("6. Keluar\n");
}

int inputHandleErrorInt(){
    int angka = 0; 
    char cek;      

    // handle iput enter dan spasi

    while ((cek = getchar()) == '\n' || cek == ' ') {
        if (cek == ' ') {
            while (getchar() != '\n'); 
        }
        printf("Angka tidak valid (tidak boleh spasi/kosong)!\n");
        printf("Masukkan angka yang valid: ");
    }
    ungetc(cek, stdin); 


    scanf("%d", &angka);
    if (angka >= 1 && angka <= 900){
        while (getchar() != '\n'); 
        return angka;
    }

    while (1) { 
        while (getchar() != '\n');
        printf("Angka tidak valid!\n");
        printf("Masukkan angka yang valid: ");

        while ((cek = getchar()) == '\n' || cek == ' ') {
            if (cek == ' ') {
                while (getchar() != '\n');
            }
            printf("Angka tidak valid (tidak boleh spasi/kosong)!\n");
            printf("Masukkan angka yang valid: ");
        }
        ungetc(cek, stdin);

        scanf("%d", &angka);
        if (angka >= 1 && angka <= 900){
            while (getchar() != '\n');
            return angka;
        }
    }
}

char inputHandleErrorChar(){
    char pakaiDonasi;
    char cek;      
    
    while (1) {
        // handle input enter dan spasi
        while ((cek = getchar()) == '\n' || cek == ' ') {
            if (cek == ' ') {
                while (getchar() != '\n'); 
            }
            printf("Tidak valid (tidak boleh spasi/kosong)!\n");
            printf("Masukkan karakter yang valid: ");
        }

        ungetc(cek, stdin);

        scanf("%c", &pakaiDonasi);

        // handle dua karakter dan karakter selain p dan d

        char sisa = getchar();
        if (sisa != '\n') {
            while (getchar() != '\n'); 
            printf("Karakter tidak valid!\n");
            printf("Masukkan karakter yang valid: ");
            continue;
        }

        if (pakaiDonasi == 'p' || pakaiDonasi == 'd') {
            return pakaiDonasi;
        }

        printf("Karakter tidak valid!\n");
        printf("Masukkan karakter yang valid: ");
    }
    
}


void menuTambahkanBenangInginDiKelola(){
    int sisa = MAX_DATA - jumlahBenang;
    int banyakBenang;
    
    if(jumlahBenang > sisa){
        printf("Kapasitas penuh");
        kembaliKeluar();
    }
    
    printf("Masukkan jumlah benang yang mau dikelola: ");

    banyakBenang = inputHandleErrorInt();
    while (banyakBenang > sisa){
        printf("Kamu cuman bisa masukin 20 benang\n");
        printf("Masukkan jumlah benang yang mau dikelola: ");
        banyakBenang = inputHandleErrorInt();
    }


    for(int i = 0; i<banyakBenang;i++){
        int idx = jumlahBenang;
        printf("\n--- Benang ke-%d ---\n", idx + 1);
        printf("Jenis benang: ");
        while (1) {
        fgets(daftar[idx].jenisBenang, sizeof(daftar[idx].jenisBenang), stdin);
        daftar[idx].jenisBenang[strcspn(daftar[idx].jenisBenang, "\n")] = '\0';

        int isKosong = 1;
        for (int i = 0; daftar[idx].jenisBenang[i] != '\0'; i++) {
            if (daftar[idx].jenisBenang[i] != ' ' && daftar[idx].jenisBenang[i] != '\t') {
                isKosong = 0;
                break;
            }
        }

        if (isKosong == 1) {
            printf("Jenis benang tidak valid (tidak boleh spasi/kosong)!\n");
            printf("Masukkan jenis benang yang valid: ");
        } else {
            break;
        }
    }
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
    sisa -= banyakBenang;
    printf("\nJumlah benang yang tercatat: %d\n", banyakBenang);
    printf("Sisa slot benang yang dapat dikelola: %d\n", sisa);
    printf("\n=============================================\n");

    kembaliKeluar();
}

int hitungGramDibutuhkan(int totalGramPola, int gramGulungPola, int meterGulungPola, int gramGulungKu, int meterGulungKu) {
    float hasil = ((float)totalGramPola * meterGulungPola * gramGulungKu) / (gramGulungPola * meterGulungKu);
    return (int)(hasil + 0.5); // 0.5 untuk pembulatan terdekat
    // hasilnya tuh biasanya berupa bilangan koma makanya float
    // hitungnya pakai rumus perbandingan
}


int hitungJumlahGulung(int targetGram, int gramPerGulung) {
    return (targetGram + gramPerGulung) / gramPerGulung;

    // + gramPerGulung biar nambahin satu gulung benang lagi, jadi waktu ditengah bikin project tidak akan kekurangan benang
}

void hitungKebutuhanBenang() {
    char jenisBenang[50];
    int totalGramPola, gramGulungPola, meterGulungPola;
    int plyKu, gramGulungKu, meterGulungKu;

    printf("\n=== INPUT DATA KEBUTUHAN PROJECT ===\n");
    printf("Jenis benang yang dipakai : ");
    while (1) {
            fgets(jenisBenang, sizeof(jenisBenang), stdin);
            jenisBenang[strcspn(jenisBenang, "\n")] = '\0';

            int isKosong = 1;
            for (int i = 0; jenisBenang[i] != '\0'; i++) {
                if (jenisBenang[i] != ' ' && jenisBenang[i] != '\t') {
                    isKosong = 0;
                    break;
                }
            }

            if (isKosong == 1) {
                printf("Jenis benang tidak valid (tidak boleh spasi/kosong)!\n");
                printf("Masukkan jenis benang: ");
            } else {
                break;
            }
        }

    printf("\n-- Spesifikasi Benang pada Pola: --\n");
    printf("-- Bisa dilihat dari keterangan yang ada di pola --\n");
    printf("Total gram dibutuhkan pola (gr) : ");
    totalGramPola = inputHandleErrorInt();
    printf("Berat per gulung pola (gr)      : ");
    gramGulungPola = inputHandleErrorInt();
    printf("Panjang per gulung pola (m)     : ");
    meterGulungPola = inputHandleErrorInt();

    printf("\n-- Spesifikasi Benang Milikmu --\n");
    printf("-- Bisa dilihat dari kemasan yang ada di benang kamu --\n");
    printf("Ukuran ply benangmu             : ");
    plyKu = inputHandleErrorInt();
    printf("Berat per gulung benangmu (gr)  : ");
    gramGulungKu = inputHandleErrorInt();
    printf("Panjang per gulung benangmu (m) : ");
    meterGulungKu = inputHandleErrorInt();

    int butuhGram   = hitungGramDibutuhkan(totalGramPola, gramGulungPola, meterGulungPola, gramGulungKu, meterGulungKu);
    int butuhGulung = hitungJumlahGulung(butuhGram, gramGulungKu);

    int stokGram = 0;
    for (int i = 0; i < jumlahBenang; i++) {
        if (strcmp(daftar[i].jenisBenang, jenisBenang) == 0 && 
            daftar[i].ply == plyKu && 
            daftar[i].dipakaiDonasikan == 'p') {
            stokGram += daftar[i].gram;
        }
    }
    int stokGulung = stokGram / gramGulungKu;

    printf("\n=========================================================\n");
    printf("          LAPORAN KEBUTUHAN BENANG             \n");
    printf("=========================================================\n");
    printf("Target Benang        : %s (%d ply)\n", jenisBenang, plyKu);
    printf("---------------------------------------------------------\n");
    printf("%-28s : %d gr (%d gulung)\n", "Kebutuhan Total Project", butuhGram, butuhGulung);
    printf("%-28s : %d gr (~%d gulung)\n", "Stok Tersedia di Stash", stokGram, stokGulung);
    printf("---------------------------------------------------------\n");

    int kurangGram   = butuhGram - stokGram;
    int kurangGulung = hitungJumlahGulung(kurangGram, gramGulungKu);

    if (stokGram >= butuhGram) {
        int sisaGram = stokGram - butuhGram;
        printf("STATUS               : Cukup\n");
        printf("Keterangan           : Sisa benang setelah project %d gr\n", sisaGram);
    } else {
        printf("STATUS               : Kurang\n");
        printf("Keterangan           : Kekurangan %d gr (perlu beli %d gulung)\n", kurangGram, kurangGulung);
    }
    printf("=========================================================\n");

    kembaliKeluar();
}

void rekomendasiProject(){
    char jenisBenang[20];
    int gramBenang;
    int indeksBenang = -1;
    int kategori = -1;

    char daftarBenang[4][15] = {
        "milk cotton", "akrilik", "wool", "chenile"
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
    fgets(jenisBenang, sizeof(jenisBenang), stdin);
    jenisBenang[ strcspn(jenisBenang, "\n") ] = '\0';

    for (int i = 0; i < 4; i++) {
        if (strcmp(jenisBenang, daftarBenang[i]) == 0) {
            indeksBenang = i;
            break;
        }
    }

    while (indeksBenang == -1) {
        printf("Jenis benang tidak tersedia!\n");
        printf("Masukkan jenis benang: ");
        fgets(jenisBenang, sizeof(jenisBenang), stdin);
        jenisBenang[ strcspn(jenisBenang, "\n") ] = '\0';
        for (int i = 0; i < 4; i++) {
        if (strcmp(jenisBenang, daftarBenang[i]) == 0) {
            indeksBenang = i;
            break;
            }
        }
    }

    printf("Masukkan gram benang: ");
    gramBenang = inputHandleErrorInt();

    // Menentukan kategori gram
    if (gramBenang >= 40 && gramBenang <= 50) {
        kategori = 0;
    } else if (gramBenang > 50 && gramBenang < 450) {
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


void selecionSortingPlyBenang(){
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
    printf("Urutkan dari ply terkecil-ply terbesar: (1) \natau ply terbesar-ply terkecil (2): ");

    pilihan = inputHandleErrorInt();
    while(pilihan != 1 && pilihan != 2){
        printf("Masukan angka 1 atau 2: ");
        pilihan = inputHandleErrorInt();

    }
    if(pilihan == 1){
        for (int i = 0; i < jumlahBenang - 1; i++) {
            int idxMin = i;                         

            for (int j = i + 1; j < jumlahBenang; j++) {
                if (daftar[j].ply < daftar[idxMin].ply) {
                    idxMin = j;                    
            }
        }

        if (idxMin != i) {                      
            struct Benang temp = daftar[i];
            daftar[i] = daftar[idxMin];
            daftar[idxMin] = temp;
        }
    } 
    }else if (pilihan == 2){
        for (int i = 0; i < jumlahBenang - 1; i++) {
            int idxMax = i;                         

            for (int j = i + 1; j < jumlahBenang; j++) {
                if (daftar[j].ply > daftar[idxMax].ply) {
                    idxMax = j;                    
            }
        }

        if (idxMax != i) {                      
            struct Benang temp = daftar[i];
            daftar[i] = daftar[idxMax];
            daftar[idxMax] = temp;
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
        printf("Masukan Jenis Benang yang Ingin Dicari: ");
       while (1) {
            fgets(cari, sizeof(cari), stdin);
            cari[strcspn(cari, "\n")] = '\0';

            int isKosong = 1;
            for (int i = 0; cari[i] != '\0'; i++) {
                if (cari[i] != ' ' && cari[i] != '\t') {
                    isKosong = 0;
                    break;
                }
            }

            if (isKosong == 1) {
                printf("Jenis benang tidak valid (tidak boleh spasi/kosong)!\n");
                printf("Masukkan jenis benang yang dicari: ");
            } else {
                break;
            }
        }

        for (int i = 0; i < jumlahBenang; i++) {
            char jenis[50];
            strcpy(jenis, daftar[i].jenisBenang);   
            if (strstr(jenis, cari) != NULL) {
                printf("\n%-4s %-12s %-5s %-6s %-8s\n", "No", "Jenis", "Ply", "Gram", "Status");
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
        char cek;
        while (1) {
            while ((cek = getchar()) == '\n' || cek == ' ') {
                if (cek == ' ') {
                    while (getchar() != '\n'); 
                }
                printf("Angka tidak valid (tidak boleh spasi/kosong)!\n");
                printf("Masukkan angka yang valid (1-6): ");
            }

            ungetc(cek, stdin); 

            if (scanf("%d", &pilihAngka) == 1 && pilihAngka >= 1 && pilihAngka <= 6) {
                while (getchar() != '\n'); 
                break; 
            }

            while (getchar() != '\n'); 
            printf("Angka tidak valid, masukkan angka 1-6: ");
        }

             switch (pilihAngka) {
                case 1: menuTambahkanBenangInginDiKelola(); break;
                case 2: hitungKebutuhanBenang(); break;
                case 3: rekomendasiProject(); break;
                case 4: selecionSortingPlyBenang(); break;
                case 5: cariJenisBenang(); break;
                case 6: isRunning = false; printf("Kamu keluar dari program"); break;
            }
        }



}
