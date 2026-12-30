# Proyek UAS Individu Algoritma Pemrograman

## Implementasi dan Pengujian Program C++

**Judul:** Program Menghitung Total Pembelian Paket Data Internet pada
Konter

### Identitas

-   **Nama:** Elisabet Bela
-   **NIM:** 2615231021
-   **Kelas:** IF26A
-   **Program Studi:** Informatika

## 1. Tujuan Program

Program ini dibuat untuk mencari paket data internet berdasarkan kode
paket dan menghitung total pembayaran sesuai jumlah pembelian. Pencarian
kode paket menggunakan algoritma Linear Search.

## 2. Data Paket

  Kode Paket   Nama Paket            Harga
  ------------ ---------------- ----------
  TSEL20       Internet 20 GB     Rp20.000
  XL30         Internet 15 GB     Rp30.000
  ISAT25       Internet 12 GB     Rp25.000
  TRI15        Internet 8 GB      Rp15.000

## 3. Input, Proses, dan Output

**Input** - Kode paket (`string`). - Jumlah pembelian (`integer`).

**Proses** 1. Periksa jumlah pembelian. Jika jumlah kurang dari atau
sama dengan 0, tampilkan pesan bahwa jumlah pembelian harus lebih dari
0. 2. Jika jumlah valid, atur penanda `ditemukan` menjadi `false`. 3.
Periksa kode paket dari indeks 0 sampai 3 menggunakan Linear Search. 4.
Jika kode cocok, ubah `ditemukan` menjadi `true`, ambil harga paket,
hitung `total = harga × jumlah`, tampilkan nama paket, harga, jumlah,
dan total, lalu hentikan perulangan. 5. Jika pencarian selesai dan
`ditemukan` masih `false`, tampilkan pesan paket tidak ditemukan.

**Output** - Nama paket, harga, jumlah pembelian, dan total pembayaran;
atau - Pesan `Jumlah pembelian harus lebih dari 0`; atau - Pesan
`Paket tidak ditemukan`.

## 4. Algoritma

Program menggunakan array untuk menyimpan data kode, nama, dan harga
empat paket. Perulangan `for` memeriksa kode paket satu per satu.
Variabel boolean `ditemukan` menandai apakah kode paket tersedia.

## 5. Rumus

**Total pembayaran = harga paket × jumlah pembelian**

## 6. Contoh Pengujian

  Input              Keluaran program yang dicatat dalam laporan
  ------------------ ---------------------------------------------
  TSEL20; jumlah 2   Total pembayaran: Rp40000
  TRI15; jumlah 1    Total pembayaran: Rp15000
  XL99; jumlah 1     Paket tidak ditemukan
  TSEL20; jumlah 0   Jumlah pembelian harus lebih dari 0

## 7. Kesimpulan

Program ini mencari paket data berdasarkan kode paket dan menghitung
total pembayaran sesuai jumlah pembelian. Dengan menggunakan Linear
Search, program memeriksa kode paket satu per satu dan menampilkan hasil
perhitungan atau pesan jika paket tidak ditemukan.
