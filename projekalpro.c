
#include <stdio.h>
#define MAX 20

// 1. STRUKTUR DATA
typedef struct {
    char nama[50], jenis[30];
    float kalori, gula, lemak, protein, karbohidrat, natrium;
} Produk;

Produk data[MAX];
int jumlah = 0;

// 2. DEKLARASI FUNGSI (PROTOTYPE)
void inputTeks(char teks[], int ukuran);
float inputAngka(char pesan[], float min, float max);
void tampilProduk(int i);
void tambahData();
void tampilData();
float nilaiGizi(Produk p, int pilihan);
void analisisGizi();
float hitungSkorGizi(Produk p);
void sortingGizi();
char hurufKecil(char c);
int cocokNama(char teks[], char cari[]);
void cariData();

// 3. PROGRAM UTAMA
int main() {
    int pilihan;

    do {
        printf("\n==================================\n");
        printf(" SISTEM ANALISIS KANDUNGAN GIZI\n");
        printf("==================================\n");
        printf("1. Tambah Data Produk\n");
        printf("2. Tampilkan Data Produk\n");
        printf("3. Analisis Kandungan Gizi\n");
        printf("4. Sorting Skor Gizi\n");
        printf("5. Searching Produk\n");
        printf("6. Keluar\n");
        printf("==================================\n");

        pilihan = (int)inputAngka("Pilih menu (1-6): ", 1, 6);

        switch (pilihan) {
            case 1: tambahData(); break;
            case 2: tampilData(); break;
            case 3: analisisGizi(); break;
            case 4: sortingGizi(); break;
            case 5: cariData(); break;
            case 6: printf("\nProgram selesai. Terima kasih!\n"); break;
        }

    } while (pilihan != 6);

    return 0;
}

// 4. INPUT TEKS
void inputTeks(char teks[], int ukuran) {
    int i = 0, c;

    while ((c = getchar()) != '\n' && c != EOF) {
        if (i < ukuran - 1)
            teks[i++] = c;
    }

    teks[i] = '\0';
}

// 5. INPUT ANGKA
float inputAngka(char pesan[], float min, float max) {
    float angka;
    int valid, c;

    do {
        printf("%s", pesan);
        valid = scanf("%f", &angka);

        while ((c = getchar()) != '\n' && c != EOF);

        if (valid != 1 || angka != angka ||
            angka < min || angka > max)
            printf("Input tidak valid!\n");
        else
            return angka;

    } while (1);
}

// 6. MENAMPILKAN PRODUK
void tampilProduk(int i) {
    printf("\nNama         : %s\n", data[i].nama);
    printf("Jenis        : %s\n", data[i].jenis);
    printf("Kalori       : %.2f kkal\n", data[i].kalori);
    printf("Gula         : %.2f gram\n", data[i].gula);
    printf("Lemak        : %.2f gram\n", data[i].lemak);
    printf("Protein      : %.2f gram\n", data[i].protein);
    printf("Karbohidrat  : %.2f gram\n", data[i].karbohidrat);
    printf("Natrium      : %.2f mg\n", data[i].natrium);
}

// 7. TAMBAH DATA
void tambahData() {
    if (jumlah >= MAX) {
        printf("\nData sudah penuh!\n");
        return;
    }

    printf("\n=== TAMBAH PRODUK ===\n");

    do {
        printf("Nama produk: ");
        inputTeks(data[jumlah].nama, 50);
    } while (data[jumlah].nama[0] == '\0');

    do {
        printf("Jenis produk: ");
        inputTeks(data[jumlah].jenis, 30);
    } while (data[jumlah].jenis[0] == '\0');

    data[jumlah].kalori = inputAngka("Kalori: ", 0, 10000);
    data[jumlah].gula = inputAngka("Gula: ", 0, 1000);
    data[jumlah].lemak = inputAngka("Lemak: ", 0, 1000);
    data[jumlah].protein = inputAngka("Protein: ", 0, 1000);
    data[jumlah].karbohidrat = inputAngka("Karbohidrat: ", 0, 1000);
    data[jumlah].natrium = inputAngka("Natrium: ", 0, 100000);

    jumlah++;
    printf("\nProduk berhasil ditambahkan!\n");
}

// 8. TAMPIL DATA
void tampilData() {
    printf("\n=== DATA PRODUK ===\n");

    if (jumlah == 0) {
        printf("Belum ada data produk!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        printf("\nProduk ke-%d", i + 1);
        tampilProduk(i);
    }

    printf("\nTotal produk: %d/%d\n", jumlah, MAX);
}

// 9. MENGAMBIL NILAI GIZI
float nilaiGizi(Produk p, int pilihan) {
    switch (pilihan) {
        case 0: return p.kalori;
        case 1: return p.gula;
        case 2: return p.lemak;
        case 3: return p.protein;
        case 4: return p.karbohidrat;
        case 5: return p.natrium;
    }
    return 0;
}

// 10. ANALISIS GIZI
void analisisGizi() {
    char *nama[] = {
        "Kalori", "Gula", "Lemak",
        "Protein", "Karbohidrat", "Natrium"
    };

    char *satuan[] = {
        "kkal", "gram", "gram",
        "gram", "gram", "mg"
    };

    if (jumlah == 0) {
        printf("\nBelum ada data!\n");
        return;
    }

    printf("\n=== ANALISIS KANDUNGAN GIZI ===\n");

    for (int j = 0; j < 6; j++) {
        float total = 0;
        int maks = 0, min = 0;

        for (int i = 0; i < jumlah; i++) {
            float nilai = nilaiGizi(data[i], j);

            total += nilai;

            if (nilai > nilaiGizi(data[maks], j))
                maks = i;

            if (nilai < nilaiGizi(data[min], j))
                min = i;
        }

        printf("\n%s:\n", nama[j]);
        printf("Rata-rata : %.2f %s\n", total / jumlah, satuan[j]);
        printf("Tertinggi : %s (%.2f)\n",
               data[maks].nama, nilaiGizi(data[maks], j));
        printf("Terendah  : %s (%.2f)\n",
               data[min].nama, nilaiGizi(data[min], j));
    }
}

// 11. MENGHITUNG SKOR GIZI
float hitungSkorGizi(Produk p) {
    float protein = p.protein / 10 * 40;
    float gula = (1 - p.gula / 25) * 20;
    float lemak = (1 - p.lemak / 15) * 20;
    float natrium = (1 - p.natrium / 600) * 20;

    if (protein > 40) protein = 40;
    if (protein < 0) protein = 0;
    if (gula < 0) gula = 0;
    if (lemak < 0) lemak = 0;
    if (natrium < 0) natrium = 0;

    return protein + gula + lemak + natrium;
}

// 12. SORTING BUBBLE SORT
void sortingGizi() {
    Produk sementara;

    if (jumlah == 0) {
        printf("\nBelum ada data untuk diurutkan!\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (hitungSkorGizi(data[j]) <
                hitungSkorGizi(data[j + 1])) {

                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("\n=== URUTAN SKOR GIZI ===\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%d. %-25s Skor: %.2f\n",
               i + 1, data[i].nama,
               hitungSkorGizi(data[i]));
    }
}

// 13. PENCARIAN NAMA
char hurufKecil(char c) {
    if (c >= 'A' && c <= 'Z')
        c += 32;
    return c;
}

int cocokNama(char teks[], char cari[]) {
    for (int i = 0; teks[i] != '\0'; i++) {
        int j = 0;

        while (cari[j] != '\0' &&
               teks[i + j] != '\0' &&
               hurufKecil(teks[i + j]) == hurufKecil(cari[j])) {
            j++;
        }

        if (cari[j] == '\0')
            return 1;
    }

    return 0;
}

// 14. LINEAR SEARCH
void cariData() {
    char cari[50];
    int ketemu = 0;

    if (jumlah == 0) {
        printf("\nBelum ada data untuk dicari!\n");
        return;
    }

    printf("\nMasukkan nama produk: ");
    inputTeks(cari, 50);

    if (cari[0] == '\0') {
        printf("Pencarian kosong!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        if (cocokNama(data[i].nama, cari)) {
            tampilProduk(i);
            ketemu++;
        }
    }

    if (ketemu == 0)
        printf("\nProduk tidak ditemukan!\n");
    else
        printf("\nDitemukan %d produk.\n", ketemu);
}
