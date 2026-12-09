# Sistem dan Analisis Perbandingan Kandungan Gizi Produk Kemasan
**Nama:** Naila Munawaroh  
**Kelas:** 1B

## Ringkasan Masalah
Kurangnya kemudahan dalam memahami dan membandingkan informasi nilai gizi produk kemasan bagi konsumen dalam menentukan pilihan produk. Belum adanya alat bantu sederhana untuk menganalisis dan membandingkan kandungan seperti kalori, gula, lemak, protein, karbohidrat, dan natrium membuat proses pemilihan produk kurang efektif. 

## Calon Pengguna
Masyarakat umum (khususnya mahasiswa)

## Solusi
Program menghitung dan membandingan nilai kandungan gizi pada produk kemasan

## Batasan
Program hanya berfokus pada perbandingan kandungan gizi produk makanan dan minuman kemasan, meliputi kalori, gula, lemak, protein, karbohidrat, dan natrium. Program tidak membahas harga, kandungan bahan tambahan, maupun memberikan diagnosis atau rekomendasi medis

## Daftar Fitur dan Pemetaan Konsep
* **Lokasi Berkas Utama:** `src/main.c` (berada di dalam subfolder `src` pada folder utama proyek).

* **Fungsi (`src/main.c`):** Seluruh fungsi didefinisikan di luar fungsi `main()` dan dipanggil sesuai kebutuhan melalui menu utama, yaitu:
  * `void inputTeks(char teks[], int ukuran)` – Menerima input teks dari pengguna.
  * `float inputAngka(char pesan[], float min, float max)` – Menerima input angka sekaligus melakukan validasi batas nilai.
  * `void tampilProduk(int i)` – Menampilkan seluruh informasi kandungan gizi dari satu produk berdasarkan indeks array.
  * `void tambahData()` – Menambahkan data produk baru ke dalam array dengan memeriksa kapasitas dan kelengkapan input.
  * `void tampilData()` – Menampilkan seluruh data produk yang tersimpan.
  * `float nilaiGizi(Produk p, int pilihan)` – Mengambil nilai kandungan gizi tertentu berdasarkan pilihan kategori nutrisi.
  * `void analisisGizi()` – Menghitung rata-rata serta menentukan produk dengan kandungan gizi tertinggi dan terendah untuk setiap kategori nutrisi.
  * `float hitungSkorGizi(Produk p)` – Menghitung skor perbandingan gizi berdasarkan kandungan protein, gula, lemak, dan natrium.
  * `void sortingGizi()` – Mengurutkan produk berdasarkan skor gizi menggunakan algoritma Bubble Sort.
  * `char hurufKecil(char c)` – Mengubah huruf kapital menjadi huruf kecil untuk membantu proses pencarian.
  * `int cocokNama(char teks[], char cari[])` – Memeriksa kecocokan nama produk dengan kata kunci tanpa membedakan huruf besar dan kecil.
  * `void cariData()` – Mencari produk berdasarkan nama menggunakan algoritma Linear Search.
  * `int main()` – Menjalankan program utama, menampilkan menu, dan mengatur pemanggilan seluruh fitur program.

* **Array of Struct (`src/main.c` - pada `typedef struct Produk` dan variabel `data[MAX]`):** Menggunakan `typedef struct` dengan nama `Produk` untuk menyimpan kumpulan data produk kemasan dalam satu struktur. Struktur tersebut memiliki 8 atribut (*field*), yaitu:
  * `nama` (tipe `char`) – Menyimpan nama produk.
  * `jenis` (tipe `char`) – Menyimpan jenis produk (makanan/minuman).
  * `kalori` (tipe `float`) – Menyimpan kandungan kalori.
  * `gula` (tipe `float`) – Menyimpan kandungan gula.
  * `lemak` (tipe `float`) – Menyimpan kandungan lemak.
  * `protein` (tipe `float`) – Menyimpan kandungan protein.
  * `karbohidrat` (tipe `float`) – Menyimpan kandungan karbohidrat.
  * `natrium` (tipe `float`) – Menyimpan kandungan natrium.

  Array `data[MAX]` memiliki kapasitas maksimum 20 produk. Variabel `jumlah` diawali dengan nilai `0`, sehingga belum terdapat data produk saat program pertama kali dijalankan. Data produk dimasukkan sendiri oleh pengguna melalui fitur Tambah Data.

* **Sorting (`src/main.c` - di dalam fungsi `sortingGizi()`):** Mengurutkan data produk berdasarkan skor perbandingan gizi dari nilai tertinggi ke terendah menggunakan algoritma Bubble Sort. Proses dilakukan dengan membandingkan skor gizi dua produk yang berdekatan melalui fungsi `hitungSkorGizi()`, kemudian menukar posisi kedua data apabila skor produk pertama lebih kecil daripada produk berikutnya. Hasil pengurutan menempatkan produk dengan skor tertinggi pada urutan pertama.

* **Searching (`src/main.c` - di dalam fungsi `cariData()`, `cocokNama()`, dan `hurufKecil()`):** Menggunakan algoritma Linear Search untuk mencari produk berdasarkan nama atau sebagian kata yang dimasukkan pengguna. Program memeriksa setiap elemen array satu per satu menggunakan fungsi `cocokNama()`. Fungsi `hurufKecil()` membantu pencocokan nama tanpa membedakan huruf besar dan kecil. Jika produk ditemukan, program menampilkan informasi kandungan gizi produk tersebut. Jika tidak ditemukan, program menampilkan pesan bahwa produk tidak ditemukan.

## Compiler / Lingkungan Pengujian
* **Sistem Operasi:** Windows 11 (64-bit)
* **Compiler:** GCC (MinGW-w64 / TDM-GCC)
* **Code Editor / IDE:** Visual Studio Code

## Perintah Kompilasi
Buka terminal pada folder utama proyek, lalu jalankan perintah berikut:
```bash
cd src
gcc projekalpro.c -o projekalpro.exe
```

## Cara Menjalankan
Setelah proses kompilasi berhasil, jalankan program melalui terminal dengan perintah:
```bash
./projekalpro.exe
```

## Contoh Penggunaan
```text
==================================
 SISTEM ANALISIS KANDUNGAN GIZI
==================================
1. Tambah Data Produk
2. Tampilkan Data Produk
3. Analisis Kandungan Gizi
4. Sorting Skor Gizi
5. Searching Produk
6. Keluar
==================================
Pilih menu (1-6): 1

=== TAMBAH PRODUK ===
Nama produk: Susu Cokelat
Jenis produk: Minuman
Kalori: 180
Gula: 20
Lemak: 5
Protein: 6
Karbohidrat: 25
Natrium: 120

Produk berhasil ditambahkan!
Pilih menu (1-6): 1

=== TAMBAH PRODUK ===
Nama produk: Biskuit Gandum
Jenis produk: Makanan
Kalori: 150
Gula: 8
Lemak: 6
Protein: 4
Karbohidrat: 22
Natrium: 100

Produk berhasil ditambahkan!
Pilih menu (1-6): 1

=== TAMBAH PRODUK ===
Nama produk: Yogurt Stroberi
Jenis produk: Minuman
Kalori: 100
Gula: 10
Lemak: 2
Protein: 8
Karbohidrat: 12
Natrium: 80

Produk berhasil ditambahkan!
Pilih menu (1-6): 3

=== ANALISIS KANDUNGAN GIZI ===

Kalori:
Rata-rata : 143.33 kkal
Tertinggi : Susu Cokelat (180.00)
Terendah  : Yogurt Stroberi (100.00)

Gula:
Rata-rata : 12.67 gram
Tertinggi : Susu Cokelat (20.00)
Terendah  : Biskuit Gandum (8.00)

Lemak:
Rata-rata : 4.33 gram
Tertinggi : Biskuit Gandum (6.00)
Terendah  : Yogurt Stroberi (2.00)

Protein:
Rata-rata : 6.00 gram
Tertinggi : Yogurt Stroberi (8.00)
Terendah  : Biskuit Gandum (4.00)

Karbohidrat:
Rata-rata : 19.67 gram
Tertinggi : Susu Cokelat (25.00)
Terendah  : Yogurt Stroberi (12.00)

Natrium:
Rata-rata : 100.00 mg
Tertinggi : Susu Cokelat (120.00)
Terendah  : Yogurt Stroberi (80.00)

Pilih menu (1-6): 4

=== URUTAN SKOR GIZI ===
1. Yogurt Stroberi          Skor: 74.67
2. Biskuit Gandum           Skor: 62.00
3. Susu Cokelat             Skor: 56.00

Pilih menu (1-6): 5
Masukkan nama produk: yogurt

Nama         : Yogurt Stroberi
Jenis        : Minuman
Kalori       : 100.00 kkal
Gula         : 10.00 gram
Lemak        : 2.00 gram
Protein      : 8.00 gram
Karbohidrat  : 12.00 gram
Natrium      : 80.00 mg

Ditemukan 1 produk.
Pilih menu (1-6): 6

Program selesai. Terima kasih!

```

## Dokumen Proyek
* [Usulan Masalah](docs/usulan-masalah.md)
* [Rancangan Program](docs/Rancangan.pdf)
* [Laporan Tugas Akhir](docs/Laporan.pdf)
* [Hasil Pengujian](docs/Pengujian.pdf)
* [Catatan Proses](docs/catatan-proses.md)
* [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## Link Video Presentasi
* [Tonton Video Presentasi di google drive](https://drive.google.com/file/d/1YkJ_JMstyLUa2gTmn2ZMob8JQ2_IHh4r/view?usp=drivesdk)

## Keterbatasan Program
* Program belum menyediakan fitur untuk mengedit dan menghapus data produk
* Perhitungan skor gizi menggunakan rumus sederhana yang dibuat dalam program dan bukan merupakan standar penilaian kesehatan resmi

## Sumber Pustaka / Kode yang Digunakan
* `<stdio.h>` (Pustaka standar bahasa C untuk operasi input dan output).
* `<#define MAX 20>` (Menentukan kapasitas array yang menyimpan data produk).