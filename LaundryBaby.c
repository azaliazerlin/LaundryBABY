#include <stdio.h>
#include <stdbool.h>
#include <string.h>

//Deklarasi Header Modul
/* ===== AZALIA - Input Transaksi Baru dan Format Data ===== */
void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
char *generateIDTransaksi(int jumlahData)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
char *formatID(const char *prefix, int nomorUrut)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
char *inputNamaPelanggan(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
bool validasiNama(const char *nama)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
char *inputNoTelpPelanggan(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
bool validasiNoTelp(const char *noTelp)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
int inputLayananCuci(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
bool validasiLayananCuci(int kode)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
int inputBeratCucian(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
bool validasiBeratCucian(int berat)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
int inputMetodePengantaran(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
bool validasiMetodePengantaran(int kode)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
int getTarifLayanan(int kodeLayanan)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
long hitungBiaya(int kodeLayanan, int berat)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
long hitungDiskon(int berat, long biayaAwal)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
bool menuTambahTransaksiBaru(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
void tulisBarisTransaksi(FILE *fileDataLaundry, Transaksi trx)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void pisahkanField(const char *baris, char *id, char *nama, char *noTelp, int *layanan, int *berat, long *biaya, int *status, int *metodePengantaran)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

/* ===== RANIA - Menu Utama, File, dan Update Status ===== */
void tampilMenu(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void tampilInputPilihanMenu(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void readPilihanMenu(int *pilihan)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void printPesanKegagalan(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void clearScreen(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void keluarProgram(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void buatFileBaru(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
int parseBarisFile(const char *baris, Transaksi *trx)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
bool validasiFieldTransaksi(Transaksi trx)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
void simpanDataKeFile(const Transaksi dataTransaksi[], int jumlahData)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void tampilSubmenuUpdateStatus(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
int inputStatusBaru(int statusSaatIni)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
bool validasiStatusBaru(int statusBaru, int statusSaatIni)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}

/* ===== SAYYIDA - Tampilan Data dan Rekapitulasi ===== */
void lihatSeluruhTransaksi(const Transaksi dataTransaksi[], int jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilBarisTabelTransaksi(Transaksi trx)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
const char *getNamaLayanan(int kodeLayanan)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
const char *getNamaMetodePengantaran(int kodeMetode)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
const char *getNamaStatus(int kodeStatus)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
void lihatTransaksiPerLayanan(const Transaksi dataTransaksi[], int jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilSubmenuFilterLayanan(void)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void prosesLihatPerLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void lihatTransaksiPerMetodPengantaran(const Transaksi dataTransaksi[], int jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilSubmenuFilterMetodePengantaran(void)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void prosesLihatPerMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void lihatRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi rekapSelesai)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void bacaPilihanMenuKembali(void)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void bersihkanBuffer(void)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Program Utama


//Body Modul
/* ===== AZALIA ===== */
//Body Modul Prosedur Tambah Transaksi Baru
void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData) {
}
//Body Modul Prosedur Input Data Transaksi
void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData) {
}
//Body Modul Fungsi Buat ID Transaksi
char *generateIDTransaksi(int jumlahData) {
}
//Body Modul Fungsi Format ID Transaksi
char *formatID(const char *prefix, int nomorUrut) {
}
//Body Modul Fungsi Input Nama Pelanggan
char *inputNamaPelanggan(void) {
}
//Body Modul Fungsi Validasi Nama
bool validasiNama(const char *nama) {
}
//Body Modul Fungsi Input Nomor Telepon
char *inputNoTelpPelanggan(void) {
}
//Body Modul Fungsi Validasi Nomor Telepon
bool validasiNoTelp(const char *noTelp) {
}
//Body Modul Fungsi Input Layanan Cuci
int inputLayananCuci(void) {
}
//Body Modul Fungsi Validasi Layanan Cuci
bool validasiLayananCuci(int kode) {
}
//Body Modul Fungsi Input Berat Cucian
int inputBeratCucian(void) {
}
//Body Modul Fungsi Validasi Berat Cucian
bool validasiBeratCucian(int berat) {
}
//Body Modul Fungsi Input Metode Pengantaran
int inputMetodePengantaran(void) {
}
//Body Modul Fungsi Validasi Metode Pengantaran
bool validasiMetodePengantaran(int kode) {
}
//Body Modul Fungsi Ambil Tarif Layanan
int getTarifLayanan(int kodeLayanan) {
}
//Body Modul Fungsi Hitung Biaya
long hitungBiaya(int kodeLayanan, int berat) {
}
//Body Modul Fungsi Hitung Diskon
long hitungDiskon(int berat, long biayaAwal) {
}
//Body Modul Fungsi Menu Tambah Transaksi Baru
bool menuTambahTransaksiBaru(void) {
}
//Body Modul Prosedur Tulis Baris Transaksi
void tulisBarisTransaksi(FILE *fileDataLaundry, Transaksi trx) {
}
//Body Modul Prosedur Pisahkan Field
void pisahkanField(const char *baris, char *id, char *nama, char *noTelp, int *layanan, int *berat, long *biaya, int *status, int *metodePengantaran) {
}

/* ===== RANIA ===== */
//Body Modul Prosedur Tampil Menu
void tampilMenu(void) {
}
//Body Modul Prosedur Tampil Input Pilihan Menu
void tampilInputPilihanMenu(void) {
}
//Body Modul Prosedur Baca Pilihan Menu
void readPilihanMenu(int *pilihan) {
}
//Body Modul Prosedur Pesan Kegagalan
void printPesanKegagalan(void) {
}
//Body Modul Prosedur Bersihkan Layar
void clearScreen(void) {
}
//Body Modul Prosedur Keluar Program
void keluarProgram(void) {
}
//Body Modul Prosedur Muat Data dari File
void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData) {
}
//Body Modul Prosedur Buat File Baru
void buatFileBaru(void) {
}
//Body Modul Fungsi Parse Baris File
int parseBarisFile(const char *baris, Transaksi *trx) {
}
//Body Modul Fungsi Validasi Field Transaksi
bool validasiFieldTransaksi(Transaksi trx) {
}
//Body Modul Prosedur Simpan Data ke File
void simpanDataKeFile(const Transaksi dataTransaksi[], int jumlahData) {
}
//Body Modul Prosedur Update Status Transaksi
void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
}
//Body Modul Prosedur Submenu Update Status
void tampilSubmenuUpdateStatus(void) {
}
//Body Modul Prosedur Proses Update per Status Awal
void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai) {
}
//Body Modul Prosedur Hitung Transaksi per Status
void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
}
//Body Modul Prosedur Tabel Transaksi per Status
void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
}
//Body Modul Fungsi Cari Indeks ID dan Status
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal) {
}
//Body Modul Fungsi Input Status Baru
int inputStatusBaru(int statusSaatIni) {
}
//Body Modul Fungsi Validasi Status Baru
bool validasiStatusBaru(int statusBaru, int statusSaatIni) {
}
//Body Modul Fungsi Menu Lanjut Update Status
bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal) {
}

/* ===== SAYYIDA ===== */
//Body Modul Prosedur Lihat Seluruh Transaksi
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void lihatSeluruhTransaksi(const Transaksi dataTransaksi[], int jumlahData) {
}
//Body Modul Prosedur Baris Tabel Transaksi
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilBarisTabelTransaksi(Transaksi trx) {
}
//Body Modul Fungsi Ambil Nama Layanan
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
const char *getNamaLayanan(int kodeLayanan) {
}
//Body Modul Fungsi Ambil Nama Metode Pengantaran
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
const char *getNamaMetodePengantaran(int kodeMetode) {
}
//Body Modul Fungsi Ambil Nama Status
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/
const char *getNamaStatus(int kodeStatus) {
}
//Body Modul Prosedur Lihat Transaksi per Layanan
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void lihatTransaksiPerLayanan(const Transaksi dataTransaksi[], int jumlahData) {
}
//Body Modul Prosedur Submenu Filter Layanan
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilSubmenuFilterLayanan(void) {
}
//Body Modul Prosedur Proses Lihat per Layanan
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void prosesLihatPerLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan) {
}
//Body Modul Prosedur Hitung Transaksi per Layanan
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
}
//Body Modul Prosedur Tabel Transaksi per Layanan
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
}
//Body Modul Prosedur Lihat Transaksi per Metode Pengantaran
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void lihatTransaksiPerMetodPengantaran(const Transaksi dataTransaksi[], int jumlahData) {
}
//Body Modul Prosedur Submenu Filter Metode Pengantaran
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilSubmenuFilterMetodePengantaran(void) {
}
//Body Modul Prosedur Proses Lihat per Metode Pengantaran
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void prosesLihatPerMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode) {
}
//Body Modul Prosedur Hitung Transaksi per Metode Pengantaran
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
}
//Body Modul Prosedur Tabel Transaksi per Metode Pengantaran
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
}
//Body Modul Prosedur Hitung Rekapitulasi Selesai
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
}
//Body Modul Prosedur Lihat Rekapitulasi Selesai
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void lihatRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi rekapSelesai) {
}
//Body Modul Prosedur Ringkasan Rekapitulasi
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai) {
}
//Body Modul Prosedur Pilihan Menu Kembali
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void bacaPilihanMenuKembali(void) {
}
//Body Modul Prosedur Bersihkan Buffer
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/
void bersihkanBuffer(void) {
}