#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Deklarasi Variabel Global
int MAX = 500;
int MAX_ID = 5;
int MAX_NAMA = 16;
int MAX_TELP = 14;
typedef struct {char id[MAX_ID]; char nama[MAX_NAMA]; char noTelp[MAX_TELP]; int layanan; int berat; long biaya; int status; int metodePengantaran} Transaksi;
typedef struct {int totalTransaksiSelesai; int totalTransaksiDiskon; int totalBeratSelesai; long totalPendapatanSelesai} Rekapitulasi;

//Deklarasi Header Modul
//Azalia 
void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData)
/**{Deskripsi: Prosedur memuat ulang transaksi lama dari file data_laundry.txt ke array dataTransaksi saat program baru dimulai.
I.S.: File data_laundry.txt belum dimuat ulang isinya ke array dataTransaksi.
F.S.: File data_laundry.txt sudah dimuat ulang isinnya ke array dataTransaksi.}**/

void buatFileBaru(void)
/**{Deskripsi: Prosedur membuat file kosong data_laundry.txt jika file belum tersedia.
I.S.: File data_laundry.txt belum ada.
F.S.: File data_laundry.txt sudah ada.}**/

void simpanDataKeFile(Transaksi dataTransaksi, int jumlahData)
/**{Deskripsi: Prosedur untuk menyimpan setiap baris data transaksi ke file data_laundry.txt satu per satu
I.S.: Data transaksi terbaru belum disimpan ke file data_laundry.txt
F.S.: Data transaksi terbaru sudah disimpan ke file data_laundry.txt}**/

void tulisBarisTransaksi(FILE *fileDataLaundry, Transaksi trx)
/**{Deskripsi: Prosedur untuk menuliskan 1 baris data transaksi ke file data_laundry.txt
I.S.: Data transaksi belum dituliskan ke file data_laundry.txt
F.S.: Data transaksi sudah dituliskan ke file data_laundry.txt}**/

void bersihkanBuffer(void)
/**{Deskripsi: Prosedur untuk membersihkan sisa karakter yang masih mengendap setelah scanf, misalnya '\0'
I.S.: Sisa karakter yang tidak diperlukan belum terhapus
F.S.: Sisa karakter yang tidak diperlukan sudah terhapus}**/

void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData)
/**{Deskripsi: Prosedur untuk menambahkan data transaksi baru ke array dataTransaksi dan menyimpannya ke file data_laundry.txt
I.S.: Data transaksi baru belum ditambahkan dan disimpan
F.S.: Data traansaksi baru sudah ditambahkan dan disimpan}**/

void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData, long *biayaAwal, long *diskon, long *biayaBayar)
/**{Deskripsi: Prosedur memasukkan seluruh komponen data transaksi yang terdiri atas ID transaksi, nama pelanggan, nomor telepon pelanggan, pilihan layanan laundry, berat cucian, biaya, metode pengantaran, dan status pengerjaan laundry ke dalam array dataTransaksi
I.S.: Seluruh komponen data transaksi belum dimasukkan ke array dataTransaksi
F.S.: Seluruh komponen data transaksi sudah dimasukkan ke array dataTransaksi}**/

void tampilBiayaDanDiskon(long biayaAwal, long diskon, long biayaBayar)
/**{Deskripsi: Prosedur untuk menampilkan biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan ke layar
I.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan belum ditampilkan ke layar
F.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan sudah ditampilkan ke layar}**/

bool menuTambahTransaksiBaru(void)
/**{Deskripsi: Fungsi mengembalikan nilai true jika pengguna ingin input transaksi lain dan mengembalikan nilai false jika pengguna ingin kembali ke halaman sebelumnya}**/

char generateIDTransaksi(int jumlahData)
/**{Deskripsi: Fungsi mengembalikan 4 digit ID transaksi yang dibuat berdasarkan nomor urut data transaksi di file data_laundry.txt}**/

char *formatID(const char *prefix, int nomorUrut)
/**{Deskripsi: Fungsi mengembalikan 3 digit nomor urut data transaksi yang dibuat berdasarkan jumlah data yang sudah adu di file data_laundry.txt}**/

int validasiNama(const char *nama)
/**{Fungsi mengembalikan nilai:
1 jika panjang/jumlah huruf/rentang input tidak sesuai;
2 jika format spasi input tidak valid;
3 jika input mengandung karakter selain huruf dan spasi (angka, tanda baca, atau simbol);
4 jika input valid.
Syarat valid input nama pelanggan adalah:
1. Wajib diisi
2. Hanya huruf A sampai Z (kapital atau kecil) dan spasi, tanpa angka, tanda baca, dan simbol
3. Minimal 3 huruf (spasi tidak dihitung)
4. Maksimal 15 karakter termasuk spasi
5. Tidak boleh diawali atau diakhiri spasi, dan tidak boleh ada dua spasi berurutan}**/

int validasiNoTelp(const char *noTelp)
/**{Deskripsi: Fungsi mengembalikan nilai:
1 jika panjang/jumlah angka/rentang input tidak sesuai;
2 jika input mengandung karakter selain angka 0 sampai 9 (huruf, spasi, tanda baca, simbol, atau tanda +/-);
3 jika input tidak diawali angka nol;
4 jika input valid.
Syarat valid nomor telepon adalah:
1. Wajib diisi
2. Hanya angka 0 sampai 9, tanpa spasi, tanda baca, dan simbol
3. Wajib diawali angka nol
4. Minimal 10 digit dan maksimal 13 digit}**/

int validasiBeratCucian(int berat)
/**{Deskripsi: Fungsi mengembalikan nilai:
1 jika input kosong atau di luar rentang;
2 jika input mengandung karakter selain digit angka (huruf, spasi, tanda baca, simbol, atau tanda +/-);
3 jika input diawali angka nol;
4 jika input valid.
Syarat valid nomor telepon adalah:
1. Wajib diisi
2. Hanya bilangan bulat positif, tanpa spasi, tanda baca, dan simbol 
3. Tidak boleh diawali angka nol
4. Minimal 1 kg dan maksimal 1000 kg}**/

char *inputNamaPelanggan(void)
/**{Deskripsi: Fungsi mengembalikan array of character yang merepresentasikan nama pelanggan}**/

char *inputNoTelpPelanggan(void)
/**{Deskripsi: Fungsi mengembalikan array of character yang merepresentasikan nomor telepon pelanggan}**/

int inputBeratCucian(void)
/**{Deskripsi: Fungsi mengembalikan nilai integer yang merepresentasikan berat cucian}**/

bool validasiMenuTambahTransaksi(int pilihan)
/**{Deskripsi: Fungsi mengembalikan nilai boolean yang merepresentasikan kesesuaian input pilihan menu
Fungsi mengembalikan nilai true jika input valid dan mengembalikan nilai false jika input tidak valid}**/

bool validasiFieldTransaksi(Transaksi trx)
/**{Deskripsi: Fungsi mengembalikan nilai boolean yang merepresentasikan kesesuaian seluruh field data transaksi
Fungsi mengembalikan nilai true jika field valid dan mengembalikan nilai false jika field tidak valid}**/

void parseBarisFile(char baris[], Transaksi *trxTemp, int *statusParse)
/**{Deskripsi: Prosedur mengubah satu baris data transaksi di file data_transaksi.txt menjadi struct Transaksi sementara dan memvalidasinya
I.S.: Array baris berisi teks mentah dari file data_laundry.txt (bisa juga kosong); isi trxTemp belum terdefinisi atau terdapat sisa data lama; dan statusParse bernilai awal nol
F.S.: Array baris berisi teks mentah dari file data_laundry.txt (bisa juga kosong)
Jika hasil validasi field transaksi valid, trxTemp akan berisi hasil parse transaksi dan statusParse bernilai 1
Jika hasil validasi field transaksi tidak valid, trxTemp akan dikosongkan dan statusParse bernilai 0}**/

void pisahkanField(const char *baris, char *id, char *nama, char *noTelp, int *layanan, int *berat, long *biaya, int *status, int *metodePengantaran)
/**{Deskripsi: Prosedur memecah satu baris teks berdelimiter '|' menjadi field-field transaksi
I.S.: Array baris berisi teks transaksi (tanpa '\r'/'\n'); isi seluruh variabel output belum terdefinisi atau terdapat sisa data lama
F.S.: Array baris berisi teks transaksi (tanpa '\r'/'\n')
Jika valid, id, nama, noTelp, layanan, berat, biaya, status, dan metodePengantaran terisi sesuai hasil parse
Jika tidak valid, id dikosongkan ("") dan field numerik bernilai 0}**/

/* ===== RANIA - Menu Utama, Update Status, dan Rekapitulasi ===== */
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Cari Indeks ID dan Status
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal) {
}

bool validasiStatusBaru(int statusBaru, int statusSaatIni)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Validasi Status Baru
bool validasiStatusBaru(int statusBaru, int statusSaatIni) {
}

int inputStatusBaru(int statusSaatIni)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Input Status Baru
int inputStatusBaru(int statusSaatIni) {
}

bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Menu Lanjut Update Status
bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal) {
}

const char *getNamaStatus(int kodeStatus)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Ambil Nama Status
const char *getNamaStatus(int kodeStatus) {
}

void tampilMenu(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Tampil Menu
void tampilMenu(void) {
}

void tampilInputPilihanMenu(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Tampil Input Pilihan Menu
void tampilInputPilihanMenu(void) {
}

void readPilihanMenu(int *pilihan)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Baca Pilihan Menu
void readPilihanMenu(int *pilihan) {
}

void printPesanKegagalan(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Pesan Kegagalan
void printPesanKegagalan(void) {
}

void clearScreen(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Bersihkan Layar
void clearScreen(void) {
}

void keluarProgram(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Keluar Program
void keluarProgram(void) {
}

void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Update Status Transaksi
void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
}

void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Proses Update per Status Awal
void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai) {
}

void tampilSubmenuUpdateStatus(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Submenu Update Status
void tampilSubmenuUpdateStatus(void) {
}

void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Hitung Transaksi per Status
void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
}

void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Tabel Transaksi per Status
void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
}

void bacaPilihanMenuKembali(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Pilihan Menu Kembali
void bacaPilihanMenuKembali(void) {
}

void tampilBarisTabelTransaksi(Transaksi trx)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Baris Tabel Transaksi
void tampilBarisTabelTransaksi(Transaksi trx) {
}

void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Hitung Rekapitulasi Selesai
void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
}

void lihatRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Lihat Rekapitulasi Selesai
void lihatRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi rekapSelesai) {
}

void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Ringkasan Rekapitulasi
void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai) {
}

/* ===== SAYYIDA - Layanan, Biaya, Metode Pengantaran, dan Filter Tampilan Data ===== */
int getTarifLayanan(int kodeLayanan)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Ambil Tarif Layanan
int getTarifLayanan(int kodeLayanan) {
}

long hitungDiskon(int berat, long biayaAwal)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Hitung Diskon
long hitungDiskon(int berat, long biayaAwal) {
}

long hitungBiaya(int kodeLayanan, int berat, long *biayaAwal, long *diskon)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Hitung Biaya
long hitungBiaya(int kodeLayanan, int berat, long *biayaAwal, long *diskon) {
}

bool validasiLayananCuci(int kode)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Validasi Layanan Cuci
bool validasiLayananCuci(int kode) {
}

bool validasiMetodePengantaran(int kode)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Validasi Metode Pengantaran
bool validasiMetodePengantaran(int kode) {
}

const char *getNamaLayanan(int kodeLayanan)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Ambil Nama Layanan
const char *getNamaLayanan(int kodeLayanan) {
}

const char *getNamaMetodePengantaran(int kodeMetode)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Ambil Nama Metode Pengantaran
const char *getNamaMetodePengantaran(int kodeMetode) {
}

int inputLayananCuci(void)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Input Layanan Cuci
int inputLayananCuci(void) {
}

int inputMetodePengantaran(void)
{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}
//Body Modul Fungsi Input Metode Pengantaran
int inputMetodePengantaran(void) {
}

void lihatSeluruhTransaksi(const Transaksi dataTransaksi[], int jumlahData)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Lihat Seluruh Transaksi
void lihatSeluruhTransaksi(const Transaksi dataTransaksi[], int jumlahData) {
}

void lihatTransaksiPerLayanan(const Transaksi dataTransaksi[], int jumlahData)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Lihat Transaksi per Layanan
void lihatTransaksiPerLayanan(const Transaksi dataTransaksi[], int jumlahData) {
}

void tampilSubmenuFilterLayanan(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Submenu Filter Layanan
void tampilSubmenuFilterLayanan(void) {
}

void prosesLihatPerLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Proses Lihat per Layanan
void prosesLihatPerLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan) {
}

void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Hitung Transaksi per Layanan
void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
}

void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Tabel Transaksi per Layanan
void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
}

void lihatTransaksiPerMetodPengantaran(const Transaksi dataTransaksi[], int jumlahData)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Lihat Transaksi per Metode Pengantaran
void lihatTransaksiPerMetodPengantaran(const Transaksi dataTransaksi[], int jumlahData) {
}

void tampilSubmenuFilterMetodePengantaran(void)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Submenu Filter Metode Pengantaran
void tampilSubmenuFilterMetodePengantaran(void) {
}

void prosesLihatPerMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Proses Lihat per Metode Pengantaran
void prosesLihatPerMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode) {
}

void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Hitung Transaksi per Metode Pengantaran
void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
}

void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Tabel Transaksi per Metode Pengantaran
void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
}

//Program Utama
int pilihanMenu;
bool selesai;
Transaksi dataTransaksi[MAX];
int jumlahData;
Rekapitulasi rekapSelesai;
selesai = false;
muatDataDariFile(dataTransaksi, jumlahData);
tampilMenu();
do {
    tampilInputPilihanMenu();
    readPilihanMenu(&pilihanMenu);
    bersihkanBuffer();
    switch (pilihanMenu) {
        case 1: 
            tambahTransaksiBaru(dataTransaksi, &jumlahData);
            tampilMenu();
            break;
        case 2:
            updateStatusTransaksi(dataTransaksi, jumlahData, &rekapSelesai);
            tampilMenu();
            break;
        case 3:
            lihatSeluruhTransaksi(dataTransaksi, jumlahData);
            tampilMenu();
            break;
        case 4:
            lihatTransaksiPerLayanan(dataTransaksi, jumlahData);
            tampilMenu();
            break;
        case 5:
            lihatTransaksiPerMetodPengantaran(dataTransaksi, jumlahData);
            tampilMenu();
            break;
        case 6:
            lihatRekapitulasiSelesai(dataTransaksi, jumlahData, rekapSelesai);
            tampilMenu();
            break;
        case 7:
            keluarProgram();
            selesai = true;
        default:
            printPesanKegagalan()
    }
} while (selesai == false);
return 0;


//Body Modul
//Azalia
//Body Modul Prosedur Muat Data dari File
/**{Deskripsi: Prosedur memuat ulang transaksi lama dari file data_laundry.txt ke array dataTransaksi saat program baru dimulai.
I.S.: File data_laundry.txt belum dimuat ulang isinya ke array dataTransaksi.
F.S.: File data_laundry.txt sudah dimuat ulang isinnya ke array dataTransaksi.}**/
void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData) {
char baris [256]; //array untuk menyimpan hasil pembacaan satu baris data transaksi pada file data_laundry.txt
Transaksi trxTemp; //variabel untuk menyimpan hasil parsing satu baris data transaksi yang sudah diubah menjadi struct Transaksi
int statusBaca;
FILE *fileDataLaundry = NULL; 
    statusBaca = 0; 
    *jumlahData = 0;
    fileDataLaundry = fopen("data_laundry.txt", "r");
    if (fileDataLaundry == NULL) {
        buatFileBaru();
        fileDataLaundry = fopen("data_laundry.txt", "r");
    }
    if (fileDataLaundry != NULL) {
        while (*jumlahData < MAX && fgets(baris, 256, fileDataLaundry) != NULL) {
            parseBarisFile(baris, &trxTemp, &statusBaca);
            if (statusBaca == 1) {
                dataTransaksi[*jumlahData] = trxTemp;
                (*jumlahData)++;
            }
        }
        fclose(fileDataLaundry);
    }
}
//Body Modul Prosedur Buat File Baru
/**{Deskripsi: Prosedur membuat file kosong data_laundry.txt jika file belum tersedia.
I.S.: File data_laundry.txt belum ada.
F.S.: File data_laundry.txt sudah ada.}**/
void buatFileBaru(void) {
FILE *fileDataLaundry;
    fileDataLaundry = fopen("data_laundry.txt", "w");
    if (fileDataLaundry != NULL) {
        fclose(fileDataLaundry);
    }
}
//Body Modul Prosedur Simpan Data ke File
/**{Deskripsi: Prosedur untuk menyimpan setiap baris data transaksi ke file data_laundry.txt satu per satu
I.S.: Data transaksi terbaru belum disimpan ke file data_laundry.txt
F.S.: Data transaksi terbaru sudah disimpan ke file data_laundry.txt}**/
void simpanDataKeFile(Transaksi dataTransaksi, int jumlahData) {
FILE *fileDataLaundry = NULL;
    fileDataLaundry = fopen("data_laundry.txt", "w");
    if (fileDataLaundry != NULL) {
        for (int i = 0; i < jumlahData; i++) {
            tulisBarisTransaksi(fileDataLaundry, dataTransaksi[i]);
        }
        fclose(fileDataLaundry);
    }

}
//Body Modul Prosedur Tulis Baris Transaksi
/**{Deskripsi: Prosedur untuk menuliskan 1 baris data transaksi ke file data_laundry.txt
I.S.: Data transaksi belum dituliskan ke file data_laundry.txt
F.S.: Data transaksi sudah dituliskan ke file data_laundry.txt}**/
void tulisBarisTransaksi(FILE *fileDataLaundry, Transaksi trx) {
    fprintf(fileDataLaundry, "%s|%s|%s|%d|%d|%d|%d|%d\n", trx.id, trx.nama, trx.noTelp, trx.layanan, trx.berat, trx.biaya, trx.status, trx.metodePengantaran);
}
//Body Modul Prosedur Bersihkan Buffer
/**{Deskripsi: Prosedur untuk membersihkan sisa karakter yang masih mengendap setelah scanf, misalnya '\0'
I.S.: Sisa karakter yang tidak diperlukan belum terhapus
F.S.: Sisa karakter yang tidak diperlukan sudah terhapus}**/
void bersihkanBuffer(void) {
int ch = getshar(); //getchar() berfungsi mengambil 1 karakter paling depan yang sedang mengantre di buffer stdin, lalu mengeluarkannya dari buffer
    while (ch != '\n' && ch != EOF) {
        ch = getchar();
    }  
}
//Body Modul Prosedur Tambah Transaksi Baru
/**{Deskripsi: Prosedur untuk menambahkan data transaksi baru ke array dataTransaksi dan menyimpannya ke file data_laundry.txt
I.S.: Data transaksi baru belum ditambahkan dan disimpan
F.S.: Data traansaksi baru sudah ditambahkan dan disimpan}**/
void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData) {
bool lagi;
long biayaAwalBaru;
long diskonBaru;
long biayaBayarBaru;
    do {
        lagi = true;
        clearScreen();
        printf("=============================================================================================================================\n");
        printf("--------------------------------------------------- INPUT TRANSAKSI BARU ----------------------------------------------------\n");
        printf("=============================================================================================================================\n\n");
        if (jumlahData >= MAX) {
            printf("[!] Kapasitas data transaksi sudah penuh, data yang ada tetap tersimpan namun transaksi baru belum bisa diinput!\n\n");
            printf("-----------------------------------------------------------------------------------------------------------------------------\n\n");
            printf("[1] Kembali ke halaman sebelumnya\n\n");
            bacaPilihanMenuKembali();
        }
        else {
            inputDataTransaksi(dataTransaksi, jumlahData, &biayaAwalBaru, &diskonBaru, &biayaBayarBaru);
            jumlahData = jumlahData + 1;
            simpanDataKeFile(dataTransaksi, jumlahData);
            printf("Data transaksi berhasil ditambahkan!\n\n");
            tampilBiayaDanDiskon(biayaAwalBaru, diskonBaru, biayaBayarBaru);
            printf("-----------------------------------------------------------------------------------------------------------------------------\n\n")
            lagi = menuTambahTransaksiBaru();
        }
    } while (lagi == true);
}
//Body Modul Prosedur Input Data Transaksi
/**{Deskripsi: Prosedur memasukkan seluruh komponen data transaksi yang terdiri atas ID transaksi, nama pelanggan, nomor telepon pelanggan, pilihan layanan laundry, berat cucian, biaya, metode pengantaran, dan status pengerjaan laundry ke dalam array dataTransaksi
I.S.: Seluruh komponen data transaksi belum dimasukkan ke array dataTransaksi
F.S.: Seluruh komponen data transaksi sudah dimasukkan ke array dataTransaksi}**/
void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData, long *biayaAwal, long *diskon, long *biayaBayar) {
    dataTransaksi[jumlahData].id = generateIDTransaksi(jumlahData);
    printf(">>> ID Transaksi: %s\n", dataTransaksi[jumlahData].id);
    dataTransaksi[jumlahData].nama = inputNamaPelanggan();
    dataTransaksi[jumlahData].noTelp = inputNoTelpPelanggan();
    dataTransaksi[jumlahData].layanan = inputLayananCuci();
    dataTransaksi[jumlahData].berat = inputBeratCucian();
    hitungBiaya(dataTransaksi[jumlahData].layanan, dataTransaksi[jumlahData].berat, &biayaAwal, &diskon, &biayaBayar);
    dataTransaksi[jumlahData].biaya = biayaBayar;
    dataTransaksi[jumlahData].metodePengantaran = inputMetodePengantaran();
    dataTransaksi[jumlahData].status = 1;
}
//Body Modul Prosedur Tampil Biaya dan Diskon
/**{Deskripsi: Prosedur untuk menampilkan biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan ke layar
I.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan belum ditampilkan ke layar
F.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan sudah ditampilkan ke layar}**/
void tampilBiayaDanDiskon(long biayaAwal, long diskon, long biayaBayar) {
    printf("Biaya (Rp): %d\n", biayaAwal);
    printf("Diskon yang didapatkan (10% dari biaya, Rp): %d\n", diskon);
    printf("Biaya yang dibayarkan (Rp): %d\n\n", biayaBayar);
}
//Body Modul Fungsi Menu Tambah Transaksi Baru
/**{Deskripsi: Fungsi mengembalikan nilai true jika pengguna ingin input transaksi lain dan mengembalikan nilai false jika pengguna ingin kembali ke halaman sebelumnya}**/
bool menuTambahTransaksiBaru(void) {
bool ulangi;
int pilihan;
bool selesai = false;
bool valid;
do {
    printf("[1] Input transaksi lagi\n");
    printf("[2] Kembali ke halaman sebelumnya\n");
    printf("Pilihan [1/2]: ");
    scanf("%d", &pilihan);
    bersihkanBuffer();
    valid = validasiMenuTambahTransaksi(pilihan);
    if valid == true {
        if pilihan == 1 {
            ulangi = true;
            selesai = false;
        } else {
            ulangi = false;
            selesai = true;
        }
    }
} while (selesai == false);
return ulangi;
}
//Body Modul Fungsi Buat ID Transaksi
/**{Deskripsi: Fungsi mengembalikan 4 digit ID transaksi yang dibuat berdasarkan nomor urut data transaksi di file data_laundry.txt}**/
char generateIDTransaksi(int jumlahData) {
int nomorUrut;
    nomorUrut = jumlahData + 1;
    return formatID("L", nomorUrut);
}
//Body Modul Fungsi Format ID Transaksi
/**{Deskripsi: Fungsi mengembalikan 3 digit nomor urut data transaksi yang dibuat berdasarkan jumlah data yang sudah adu di file data_laundry.txt}**/
char *formatID(const char *prefix, int nomorUrut) {
static char hasilID[16]; 
    snprintf(hasilID, sizeof(hasilID), "%s%03d", prefix, nomorUrut);
    return hasilID;
}
//Body Modul Fungsi Input Nama Pelanggan
/**{Deskripsi: Fungsi mengembalikan array of character yang merepresentasikan nama pelanggan}**/
char *inputNamaPelanggan(void) {
char nama[16];
bool selesai = false;
int valid;
    do {
        printf("Nama Pelanggan:");
        scanf("%[^\n]", nama);
        bersihkanBuffer;
        valid = validasiNama(nama);
        switch(valid) {
            case 1: 
                printf("Nama pelanggan tidak valid. Nama pelanggan harus berisi minimal 3 huruf (spasi tidak dihitung) dan maksimal 15 karakter (termasuk spasi). Silakan input ulang!");
                break;
            case 2:
                printf("Nama pelanggan tidak valid. Nama pelanggan tidak boleh diawali dengan spasi, diakhiri dengan spasi, dan mengandung lebih dari satu spasi berurutan. Silakan input ulang!");
                break;
            case 3:
                printf("Nama pelanggan tidak valid. Nama pelanggan hanya boleh mengandung huruf, tanpa angka, tanda baca, dan simbol apa pun. Silakan input ulang!");
                break;
            case 4:
                selesai = true;
                break;
        }
    } while (selesai == false);
    return nama;
}
//Body Modul Fungsi Input Nomor Telepon
/**{Deskripsi: Fungsi mengembalikan array of character yang merepresentasikan nomor telepon pelanggan}**/
char *inputNoTelpPelanggan(void) {
char noTelp[14];
bool selesai = false;
int valid;
    do {
        printf("Nomor telepon:");
        scanf("%[^\n]", noTelp);
        bersihkanBuffer;
        valid = validasiNoTelp(noTelp);
        switch(valid) {
            case 1: 
                printf("Nomor telepon tidak valid. Nomor telepon harus diisi dengan minimal 10 digit angka dan maksimal 13 digit angka. Silakan input ulang!");
                break;
            case 2:
                printf("Nomor telepon tidak valid. Nomor telepon hanya boleh mengandung angka 0-9, tanpa huruf, spasi, tanda baca, dan simbol apa pun. Silakan input ulang!");
                break;
            case 3:
                printf("Nomor telepon tidak valid. Nomor telepon harus diawali angka nol. Silakan input ulang!");
                break;
            case 4:
                selesai = true;
                break;
        }
    } while (selesai == false);
    return noTelp;
}
//Body Modul Fungsi Input Berat Cucian
/**{Deskripsi: Fungsi mengembalikan nilai integer yang merepresentasikan berat cucian}**/
int inputBeratCucian(void) {
int berat;
bool selesai = false;
int valid;
    do {
        printf("Berat (kg): ");
        scanf("%d", &berat);
        bersihkanBuffer();
        valid = validasiBeratCucian(berat);
        switch (valid) {
            case 1: 
                printf("Berat cucian tidak valid. Berat harus diisi dengan bilangan bulat positif, minimal 1 kg dan maksimal 1000 kg. Silakan input ulang!");
                break;
            case 2:
                printf("Berat tidak valid. Berat hanya boleh mengandung bilangan bulat positif, tanpa huruf, spasi,tanda baca, dan simbol apa pun. Silakan input ulang!");
                break;
            case 3:
                printf("Berat tidak valid. Berat tidak boleh diawali angka nol. Silakan input ulang!");
                break;
            case 4:
                selesai = true;
                break; 
        }
    } while (selesai == false);
    return berat;
}
//Body Modul Fungsi Validasi Nama
/**{Fungsi mengembalikan nilai:
1 jika panjang/jumlah huruf/rentang input tidak sesuai;
2 jika format spasi input tidak valid;
3 jika input mengandung karakter selain huruf dan spasi (angka, tanda baca, atau simbol);
4 jika input valid.
Syarat valid input nama pelanggan adalah:
1. Wajib diisi
2. Hanya huruf A sampai Z (kapital atau kecil) dan spasi, tanpa angka, tanda baca, dan simbol
3. Minimal 3 huruf (spasi tidak dihitung)
4. Maksimal 15 karakter termasuk spasi
5. Tidak boleh diawali atau diakhiri spasi, dan tidak boleh ada dua spasi berurutan}**/
int validasiNama(const char *nama) {
    if(nama == NULL || nama[0] == '\0') {
        return 1;
    }
    size_t panjang = strlen(nama);
    int jumlahHuruf = 0;
    for (size_t i = 0; i < panjang; i++) {
        unsigned char c = (unsigned char)nama[i];

        if (c == ' ') {
            if (i + 1 < panjang && (unsigned char)nama[i + 1] == ' ') {
                return 2; // dua spasi berurutan (TC013)
            }
        } else if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            jumlahHuruf++;
        } else {
            return 3; // angka, simbol, tanda baca, '|', '\r', '\n' (TC014-TC018)
        }
    }
    if (nama[0] == ' ' || nama[panjang - 1] == ' ') {
        return 2; // TC011, TC012 (dan TC010 jika diperlakukan sebagai spasi)
    }
    if (panjang > 15 || jumlahHuruf < 3) {
        return 1; // TC004, TC006, TC008, TC009
    }
    return 4;
}
//Body Modul Fungsi Validasi Nomor Telepon
/**{Deskripsi: Fungsi mengembalikan nilai:
1 jika panjang/jumlah angka/rentang input tidak sesuai;
2 jika input mengandung karakter selain angka 0 sampai 9 (huruf, spasi, tanda baca, simbol, atau tanda +/-);
3 jika input tidak diawali angka nol;
4 jika input valid.
Syarat valid nomor telepon adalah:
1. Wajib diisi
2. Hanya angka 0 sampai 9, tanpa spasi, tanda baca, dan simbol
3. Wajib diawali angka nol
4. Minimal 10 digit dan maksimal 13 digit}**/
int validasiNoTelp(const char *noTelp) {
    if (noTelp == NULL || noTelp[0] == '\0') {
        return 1; 
    }
    size_t panjang = strlen(noTelp);
    for (size_t i = 0; i < panjang; i++) {
        if (noTelp[i] < '0' || noTelp[i] > '9') {
            return 2;
        }
    }
    if (panjang < 10 || panjang > 13) {
        return 1; 
    }
    if (noTelp[0] != '0') {
        return 3; 
    }
    return 4; 
}
//Body Modul Fungsi Validasi Berat Cucian
/**{Deskripsi: Fungsi mengembalikan nilai:
1 jika input kosong atau di luar rentang;
2 jika input mengandung karakter selain digit angka (huruf, spasi, tanda baca, simbol, atau tanda +/-);
3 jika input diawali angka nol;
4 jika input valid.
Syarat valid nomor telepon adalah:
1. Wajib diisi
2. Hanya bilangan bulat positif, tanpa spasi, tanda baca, dan simbol 
3. Tidak boleh diawali angka nol
4. Minimal 1 kg dan maksimal 1000 kg}**/
int validasiBeratCucian(int berat) {
    if (berat == NULL || berat[0] == '\0') {
        return 1; 
    }
    size_t panjang = strlen(berat);
    for (size_t i = 0; i < panjang; i++) {
        if (berat[i] < '0' || berat[i] > '9') {
            return 2;
        }
    }
    if (berat[0] == '0') {
        return 3;
    }
    char *endPtr = NULL;
    long nilai = strtol(berat, &endPtr, 10);
    if (endPtr == berat || *endPtr != '\0' || nilai < 1 || nilai > 1000) {
        return 1;
    }
    return 4;
}
//Body Modul Fungsi Validasi Pilihan Menu Tambah Transaksi 
/**{Deskripsi: Fungsi mengembalikan nilai boolean yang merepresentasikan kesesuaian input pilihan menu
Fungsi mengembalikan nilai true jika input valid dan mengembalikan nilai false jika input tidak valid}**/
bool validasiMenuTambahTransaksi(int pilihan) {
    if (pilihan == 1 || pilihan == 2) {
        return true;
    }
    return false;
}
//Body Modul Fungsi Validasi Field Transaksi
/**{Deskripsi: Fungsi mengembalikan nilai boolean yang merepresentasikan kesesuaian seluruh field data transaksi
Fungsi mengembalikan nilai true jika field valid dan mengembalikan nilai false jika field tidak valid}**/
bool validasiFieldTransaksi(Transaksi trx) {
    if (strlen(trx.id) == 0) {
        return false;
    }
    if (validasiNama(trx.nama) != 4) {
        return false;
    }
    if (validasiNoTelp(trx.noTelp) != 4) {
        return false;
    }
    if (!validasiLayananCuci(trx.layanan)) {
        return false;
    }
    char bufBerat[16];
    snprintf(bufBerat, sizeof(bufBerat), "%d", trx.berat);
    if (validasiBeratCucian(bufBerat) != 4) {
        return false;
    }

    if (trx.biaya <= 0) {
        return false;
    }
    if (trx.status < 1 || trx.status > 4) {
        return false;
    }
    if (!validasiMetodePengantaran(trx.metodePengantaran)) {
        return false;
    }
    return true;
}
//Body Modul prosedur Parse Baris File
/**{Deskripsi: Prosedur mengubah satu baris data transaksi di file data_transaksi.txt menjadi struct Transaksi sementara dan memvalidasinya
I.S.: Array baris berisi teks mentah dari file data_laundry.txt (bisa juga kosong); isi trxTemp belum terdefinisi atau terdapat sisa data lama; dan statusParse bernilai awal nol
F.S.: Array baris berisi teks mentah dari file data_laundry.txt (bisa juga kosong)
Jika hasil validasi field transaksi valid, trxTemp akan berisi hasil parse transaksi dan statusParse bernilai 1
Jika hasil validasi field transaksi tidak valid, trxTemp akan dikosongkan dan statusParse bernilai 0}**/
void parseBarisFile(char baris[], Transaksi *trxTemp, int *statusParse) {
    if (statusParse != NULL) {
        *statusParse = 0;
    }
    if (trxTemp == NULL || statusParse == NULL || baris == NULL) {
        return;
    }
    char salinan[256];
    snprintf(salinan, sizeof(salinan), "%s", baris);
    salinan[strcspn(salinan, "\r\n")] = '\0';
    if (salinan[0] == '\0') {
        memset(trxTemp, 0, sizeof(*trxTemp));
        return;
    }
    memset(trxTemp, 0, sizeof(*trxTemp));
    pisahkanField(
        salinan,
        trxTemp->id,
        trxTemp->nama,
        trxTemp->noTelp,
        &trxTemp->layanan,
        &trxTemp->berat,
        &trxTemp->biaya,
        &trxTemp->status,
        &trxTemp->metodePengantaran
    );
    if (validasiFieldTransaksi(*trxTemp)) {
        *statusParse = 1;
    } else {
        memset(trxTemp, 0, sizeof(*trxTemp));
        *statusParse = 0;
    }
}
//Body Modul Prosedur Pisahkan Field
/**{Deskripsi: Prosedur memecah satu baris teks berdelimiter '|' menjadi field-field transaksi
I.S.: Array baris berisi teks transaksi (tanpa '\r'/'\n'); isi seluruh variabel output belum terdefinisi atau terdapat sisa data lama
F.S.: Array baris berisi teks transaksi (tanpa '\r'/'\n')
Jika valid, id, nama, noTelp, layanan, berat, biaya, status, dan metodePengantaran terisi sesuai hasil parse
Jika tidak valid, id dikosongkan ("") dan field numerik bernilai 0}**/
void pisahkanField(const char *baris, char *id, char *nama, char *noTelp, int *layanan, int *berat, long *biaya, int *status, int *metodePengantaran) {
    if (baris == NULL || id == NULL || nama == NULL || noTelp == NULL || layanan == NULL || berat == NULL || biaya == NULL || status == NULL || metodePengantaran == NULL) {
        return;
        id[0] = '\0';
        nama[0] = '\0';
        noTelp[0] = '\0';
        *layanan = 0;
        *berat = 0;
        *biaya = 0L;
        *status = 0;
        *metodePengantaran = 0;
        for (int k = 0; k < 8; k++) {
            kolom[k][0] = '\0';
        }
        int indeksKolom = 0;
        int indeksHuruf = 0;
        int jumlahPipe = 0;
        for (int i = 0; baris[i] != '\0'; i++) {
            char c = baris[i];
            if (c == '|') {
                kolom[indeksKolom][indeksHuruf] = '\0';
                jumlahPipe++;
                indeksKolom++;
                indeksHuruf = 0;
                if (indeksKolom >= 8) {
                    return;
                }
            } else {
                if (indeksHuruf < 63) {
                    kolom[indeksKolom][indeksHuruf] = c;
                    indeksHuruf++;
                }
            }
        }
        kolom[indeksKolom][indeksHuruf] = '\0';
        if (jumlahPipe != 7) {
            return;
        }
        strncpy(id, kolom[0], 15);
        id[15] = '\0';
        strncpy(nama, kolom[1], 15);
        nama[15] = '\0';
        strncpy(noTelp, kolom[2], 15);
        noTelp[15] = '\0';
        char sisa[16];
        int okLayanan = sscanf(kolom[3], "%d%15s", layanan, sisa);
        int okBerat   = sscanf(kolom[4], "%d%15s", berat, sisa);
        int okBiaya   = sscanf(kolom[5], "%ld%15s", biaya, sisa);
        int okStatus  = sscanf(kolom[6], "%d%15s", status, sisa);
        int okMetode  = sscanf(kolom[7], "%d%15s", metodePengantaran, sisa);
        if (okLayanan != 1 || okBerat != 1 || okBiaya != 1 || okStatus != 1 || okMetode != 1) {
            id[0] = '\0';
            *layanan = 0;
            *berat = 0;
            *biaya = 0L;
            *status = 0;
            *metodePengantaran = 0;
        }
    }
}
/* ===== RANIA - Menu Utama, Update Status, dan Rekapitulasi ===== */
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal)
/*Deskripsi: Fungsi mengembalikan nilai indeks berdasarkan ID dan status awal */
//Body Modul Fungsi Cari Indeks ID dan Status
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal) {
int i;
    for (i=0; i<jumlahData; i++) {
        if (strcmp(dataTransaksi[i].id, idTarget) == 0 && dataTransaksi[i].status == statusAwal) {
            return i;
        }
        return -1;
    }
}

bool validasiStatusBaru(int statusBaru, int statusSaatIni)
/*Deskripsi: Fungsi mengembalikan nilai boolean untuk validasi status baru yang diinput*/
//Body Modul Fungsi Validasi Status Baru
bool validasiStatusBaru(int statusBaru, int statusSaatIni) {
    if (statusBaru >= 1 && statusBaru <= 4 && statusBaru != statusSaatIni) {
        return true;
    } else {
        return false;
    }
}

int inputStatusBaru(int statusSaatIni)
/*Deskripsi: Fungsi mengembalikan nilai integer untuk status baru yang diinput*/
//Body Modul Fungsi Input Status Baru
int inputStatusBaru(int statusSaatIni) {
int statusBaru;
bool selesai = false;
bool valid;
    printf("\nPilih status baru:\n");
    printf("  [1] Diterima\n");
    printf("  [2] Diproses\n");
    printf("  [3] Siap Diambil/Diantar\n");
    printf("  [4] Selesai\n\n");
    do{
        printf("Pilihan status baru [1/2/3/4, selain status saat ini]: ");
        scanf("%d", &statusBaru);
        bersihkanBuffer();
        valid = validasiStatusBaru(statusBaru, statusSaatIni);
        if (valid == true) {
            selesai = true;
        } else {
            printf("[!] Pilihan status baru tidak valid (harus 1/2/3/4 dan selain status saat ini), silakan input ulang!\n");
        }
    } while (selesai == false);
    return statusBaru;
}

bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal)
/*Deskripsi: Fungsi mengembalikan nilai boolean untuk menentukan kelanjutan update status */
//Body Modul Fungsi Menu Lanjut Update Status
bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal) {
bool ulangi, selesai=false;
int pilihan;
    printf("=============================================================================================================================\n\n");
    printf("[1] Update status transaksi lain dengan status awal %s\n", namaStatusAwal);
    printf("[2] Kembali ke halaman sebelumnya\n\n");
    do{
        printf("Pilihan [1/2]: ");
        scanf("%d", &pilihan);
        bersihkanBuffer();
        if (pilihan == 1) {
            ulangi = true;
            selesai = true;
        } else if (pilihan == 2) {
            ulangi = false;
            selesai = true;
        } else {
            printf("[!] Pilihan menu tidak valid (diisi 1/2), silakan input ulang!\n");
        }
    } while (selesai == true);
    return ulangi;
}

const char *getNamaStatus(int kodeStatus)
/*Deskripsi: Fungsi mengembalikan nilai string untuk nama status berdasarkan kode status */
//Body Modul Fungsi Ambil Nama Status
const char *getNamaStatus(int kodeStatus) {
    switch (kodeStatus) {
        case 1: return "Diterima";
        case 2: return "Diproses";
        case 3: return "Siap Diambil/Diantar";
        case 4: return "Selesai";
        default: return "Tidak Diketahui";
    }
}

void tampilMenu(void)
/*Deskripsi: prosedur menampilkan menu utama program laundry
I.S.: Layar masih kosong tanpa opsi apapun untuk memulai program laundry
F.S.: Layar menampilkan menu utama program laundry*/
//Body Modul Prosedur Tampil Menu
void tampilMenu(void) {
    clearScreen();
    printf("=============================================================================================================================\n");
    printf("------------------------------------------------------- PENGELOLAAN LAUNDRY -------------------------------------------------\n");
    printf("=============================================================================================================================\n");
    printf("[1] Input Transaksi Baru\n");
    printf("[2] Update Status Transaksi\n");
    printf("[3] Lihat Seluruh Transaksi\n");
    printf("[4] Lihat Transaksi Per Layanan\n");
    printf("[5] Lihat Transaksi Per Metode Pengantaran\n");
    printf("[6] Rekapitulasi Transaksi Berstatus Selesai\n");
    printf("[7] Keluar\n\n");
}

void tampilInputPilihanMenu(void)
/*Deskripsi: prosedur menampilkan opsi pilihan menu yang dapat dipilih
I.S.: Layar belum memberikan apa yang bisa dimasukkan oleh pengguna untuk memilih opsi
F.S.: Layar menampilkan opsi pilihan menu dengan angka yang dapat diketik ulang berdasarkan keinginan pelanggan*/
//Body Modul Prosedur Tampil Input Pilihan Menu
void tampilInputPilihanMenu(void) {
    printf("Masukkan pilihan menu [1/2/3/4/5/6/7]: ");
}

void readPilihanMenu(int *pilihan)
/*Deskripsi: prosedur untuk membaca input pilihan menu dari pengguna berbasis integer
I.S.: Layar belum bisa membaca input pilihan menu dari pengguna
F.S.: Layar sudah bisa membaca input pilihan menu dari pengguna*/
//Body Modul Prosedur Baca Pilihan Menu
void readPilihanMenu(int *pilihan) {
    scanf("%d\n", pilihan);
}

void printPesanKegagalan(void)
/*Deskripsi: prosedur sebagai validasi apabila input pilihan menu tidak valid
I.S.: Ketika ada kesalahan input dari pengguna, layar belum menampilkan pesan kesalahan
F.S.: Layar menampilkan pesan kesalahan ketika terjadi kesalahan input*/
//Body Modul Prosedur Pesan Kegagalan
void printPesanKegagalan(void) {
    printf("\nPilihan menu tidak valid. Silahkan input ulang.\n");
}

void clearScreen(void)
/*Deskripsi: prosedur untuk membersihkan layar terminal
I.S.: Layar terminal masih menampilkan teks sebelumnya
F.S.: Layar terminal sudah kosong dan siap digunakan untuk menampilkan informasi baru*/
//Body Modul Prosedur Bersihkan Layar
void clearScreen(void) {
    printf("\033[2J\033[H");
    fflush(stdout);
}


void keluarProgram(void)
/*Deskripsi: prosedur untuk menutup program laundry dengan pesan penutup
I.S.: Program masih berjalan dan menampilkan menu utama
F.S.: Program laundry ditutup dengan pesan penutup*/
//Body Modul Prosedur Keluar Program
void keluarProgram(void) {
    printf("=============================================================================================================================\n");
    printf("------------------------------------------------------ SESI SELESAI ---------------------------------------------------------\n");
    printf("=============================================================================================================================\n");
    printf("Terima kasih telah menggunakan program!\n");
    printf("=============================================================================================================================\n")
}

void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai)
/*Deskripsi: prosedur untuk memuat data transaksi dari file eksternal (data.laundry.txt) ke dalam array dan mengisi jumlahData juga memanggil buatFileBaru jika file belum ada
I.S.: Tidak ada data transaksi yang dimuat ke dalam array dan jumlahData belum diisi
F.S.: Data transaksi dimuat ke dalam array dan jumlahData diisi, jika file belum ada maka akan dipanggil fungsi buatFileBaru*/
//Body Modul Prosedur Update Status Transaksi
void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
integer pilihanStatus;
bool selesaiSubmenu=false;
    do{
        clearScreen();
        tampilSubmenuUpdateStatus();
        do{
            printf("Pilihan [1/2/3/4/0]: ");
            scanf("%d", &pilihanStatus);
            bersihkanBuffer();
            if (pilihanStatus < 0 || pilihanStatus > 4) {
                printf("[!] Pilihan tidak valid (diisi 1/2/3/4/0), silakan input ulang!\n\n");
            }
        }while (pilihanStatus >= 0 || pilihanStatus <= 4);
        switch (pilihanStatus) {
            case 0:
                selesaiSubmenu = true;
                break;
            case 1:
                prosesUpdatePerStatusAwal(dataTransaksi, jumlahData, 1, rekapSelesai);
                break;
            case 2:
                prosesUpdatePerStatusAwal(dataTransaksi, jumlahData, 2, rekapSelesai);
                break;
            case 3:
                prosesUpdatePerStatusAwal(dataTransaksi, jumlahData, 3, rekapSelesai);
                break;
            case 4:
                prosesUpdatePerStatusAwal(dataTransaksi, jumlahData, 4, rekapSelesai);
                break;
        }
    }while (selesaiSubmenu == false);
}

void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai)
/*Deskripsi: prosedur untuk mengupdate status transaksi berdasarkan status awal yang dipilih oleh pengguna
I.S.: Data transaksi belum terupdate
F.S.: Data transaksi sudah terupdate dan */
//Body Modul Prosedur Proses Update per Status Awal
void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai) {
char namasStatusAwal[21];
bool updateLagi = true;
bool batalKeSebelumnya;
int jumlahCocok, idxTarget, statusLama, statusBaru;
char idTarget[10]; 
    namaStatusAwal = getNamaStatus(statusAwal);
    do{
        batalkeSebelumnya = false;
        clearScreen();
        printf("=============================================================================================================================\n");
        printf("------------------------------------------------- UPDATE STATUS TRANSAKSI ---------------------------------------------------\n");
        printf("=============================================================================================================================\n");
        printf("Filter Status: %s\n\n", namaStatusAwal);
        if (jumlahData <= 0) {
            printf("[!] Belum ada data transaksi dengan status \"%s\"!\n", namaStatusAwal);
            printf("Total Transaksi: 0\n\n");
            printf("=============================================================================================================================\n\n");
            printf("[1] Kembali ke halaman sebelumnya\n\n");
            bacaPilihanMenuKembali();
        } else {
            hitungTransaksiByStatus(dataTransaksi, jumlahData, statusAwal, &jumlahCocok);
            if (jumlahCocok == 0) {
                printf("[!] Belum ada data transaksi dengan status \"%s\"!\n", namaStatusAwal);
                printf("Total Transaksi: 0\n\n");
                printf("=============================================================================================================================\n\n");
                printf("[1] Kembali ke halaman sebelumnya\n\n");
                bacaPilihanMenuKembali();
            } else {
                tampilTabelTransaksiByStatus(dataTransaksi, jumlahData, statusAwal, &jumlahCocok);
                do{
                    printf("Pilih ID transaksi yang ingin diupdate statusnya [Contoh: L001, 0 untuk kembali ke halaman sebelumnya]: ");
                    scanf("%s", idTarget);
                    bersihkanBuffer();
                    if (strcmp(idTarget, "0") == 0) {
                        batalKeSebelumnya = true;
                        updateLagi = false;
                    } else {
                        idxTarget = cariIndeksByIDDanStatus(dataTransaksi, jumlahData, idTarget, statusAwal);
                        if (idxTarget == -1) {
                            printf("[!] ID transaksi tidak ditemukan pada daftar berstatus \"%s\", silakan input ulang!\n", namaStatusAwal);
                        }
                    }
                }while (batalKeSebelumnya == false || idxTarget != -1);
                if (batalKeSebelumnya == false) {
                    statusLama = dataTransaksi[idxTarget].status;
                    printf("\nTransaksi terpilih: %s - %s (Status saat ini: %s)\n", dataTransaksi[idxTarget].id, dataTransaksi[idxTarget].nama, getNamaStatus(statusLama));
                    statusBaru = inputStatusBaru(statusLama);
                    dataTransaksi[idxTarget].status = statusBaru;
                    simpanDataKeFile(dataTransaksi, jumlahData);
                    if (statusBaru == 4 || statusLama == 4) {
                        hitungRekapitulasiSelesai(dataTransaksi, jumlahData, rekapSelesai);
                    }
                }
            }
        }  
    }while (updateLagi==false);

}

void tampilSubmenuUpdateStatus(void)
/*Deskripsi: prosedur menampilkan submenu update status transaksi
I.S.: Layar belum menampilkan submenu update status transaksi
F.S.: Layar sudah menampilkan submenu update status transaksi*/
//Body Modul Prosedur Submenu Update Status
void tampilSubmenuUpdateStatus(void) {
    printf("=============================================================================================================================\n");
    printf("----------------------------------------------- UPDATE STATUS TRANSAKSI ----------------------------------------------------\n");
    printf("=============================================================================================================================\n\n");
    printf("[1] Diterima\n");
    printf("[2] Diproses\n");
    printf("[3] Siap Diambil/Diantar\n");
    printf("[4] Selesai\n");
    printf("[0] Kembali ke halaman sebelumnya\n\n");
}

void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok)
/*Deskripsi: prosedur menghitung jumlah transaksi berdasarkan status target
I.S.: Jumlah transaksi belum dihitung
F.S.: Jumlah transaksi berdasarkan status target telah dihitung*/
//Body Modul Prosedur Hitung Transaksi per Status
void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
int i;
    *jumlahCocok = 0;
    for (i=0; i<jumlahData; i++) {
        if (dataTransaksi[i].status == statusTarget) {
            (*jumlahCocok)++;
        }
    }
}

void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok)
/*Deskripsi: prosedur menampilkan tabel transaksi berdasarkan status target
I.S.: Tabel transaksi belum ditampilkan
F.S.: Tabel transaksi berdasarkan status target telah ditampilkan*/
//Body Modul Prosedur Tabel Transaksi per Status
void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
int i;
    *jumlahCocok = 0;
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
    printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
    for (i=0; i<jumlahData; i++) {
        if (dataTransaksi[i].status == statusTarget) {
            (*jumlahCocok)++;
            tampilBarisTabelTransaksi(dataTransaksi[i]);
        }
    }
}

void bacaPilihanMenuKembali(void)
/*Deskripsi: prosedur membaca input pilihan menu kembali
I.S.: Layar belum menampilkan opsi untuk kembali ke menu sebelumnya
F.S.: Layar menampilkan opsi untuk kembali ke menu sebelumnya*/
//Body Modul Prosedur Pilihan Menu Kembali
void bacaPilihanMenuKembali(void) {
int pilihan;
bool selesai = false;
    do{
        printf("Pilihan [1]: ");
        scanf("%d", &pilihan);
        if (pilihan == 1) {
            selesai = true;
        } else {
            printf("[!] Pilihan menu tidak valid, silahkan input ulang!\n");
        }
    }while (selesai == false);
}

void tampilBarisTabelTransaksi(Transaksi trx)
/*Deskripsi: prosedur menampilkan baris tabel transaksi
I.S.: Baris tabel transaksi belum ditampilkan
F.S.: Baris tabel transaksi telah ditampilkan*/
//Body Modul Prosedur Baris Tabel Transaksi
void tampilBarisTabelTransaksi(Transaksi trx) {
char namaLayanan[20];
char namaStatus[21];
char namaMetode[20];
    strcpy(namaLayanan, getNamaLayanan(trx.layanan));
    strcpy(namaStatus, getNamaStatus(trx.status));
    strcpy(namaMetode, getNamaMetodePengantaran(trx.metodePengantaran));
    printf("%-4s | %-15s | %-13s | %-12s | %-11d | %-11d | %-20s | %s\n",
        trx.id,
        trx.nama,
        trx.noTelp,
        namaLayanan,
        trx.berat,
        trx.biaya,
        namaStatus,
        namaMetode);
}

void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai)
/*Deskripsi: prosedur menghitung rekapitulasi transaksi selesai
I.S.: Jumlah transaksi selesai belum dihitung
F.S.: Jumlah transaksi selesai telah dihitung*/
//Body Modul Prosedur Hitung Rekapitulasi Selesai
void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
int i;
    rekapSelesai->totalTransaksiSelesai = 0;
    rekapSelesai->totalTransaksiDiskon = 0;
    rekapSelesai->totalBeratSelesai = 0;
    rekapSelesai->totalPendapatanSelesai = 0;
    for (i=0; i<jumlahData; i++) {
        if (dataTransaksi[i].status == 4) {
            rekapSelesai->totalTransaksiSelesai++;
            if (dataTransaksi[i].berat > 5) {
                rekapSelesai->totalTransaksiDiskon++;
            }
            rekapSelesai->totalBeratSelesai += dataTransaksi[i].berat;
            rekapSelesai->totalPendapatanSelesai += dataTransaksi[i].biaya;
        }
    }
}

void lihatRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi rekapSelesai)
/*Deskripsi: prosedur menampilkan rekapitulasi transaksi selesai
I.S.: Rekapitulasi transaksi selesai belum ditampilkan
F.S.: Rekapitulasi transaksi selesai telah ditampilkan*/
//Body Modul Prosedur Lihat Rekapitulasi Selesai
void lihatRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi rekapSelesai) {
int i;
    clearScreen();
    printf("=============================================================================================================================\n");
    printf("--------------------------------------------- REKAPITULASI TRANSAKSI SELESAI ------------------------------------------------\n");
    printf("=============================================================================================================================\n\n");
    if (jumlahData <= 0 || rekapSelesai.totalTransaksiSelesai == 0) {
        printf("[!] Belum ada transaksi berstatus \"Selesai\" yang tercatat!\n\n");
    } else {
        printf("-----------------------------------------------------------------------------------------------------------------------------\n");
        printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
        printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
        for (i=0; i<jumlahData; i++) {
            if (dataTransaksi[i].status == 4) {
                tampilBarisTabelTransaksi(dataTransaksi[i]);
            }
        }
        printf("\n");
        tampilRingkasanRekapitulasiSelesai(rekapSelesai);
    }
    printf("=============================================================================================================================\n\n");
    printf("[1] Kembali ke halaman sebelumnya\n\n");
    bacaPilihanMenuKembali();
}

void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai)
{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}
//Body Modul Prosedur Ringkasan Rekapitulasi
void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai) {
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("Total Transaksi Selesai: %d\n", rekapSelesai.totalTransaksiSelesai);
    printf("Total Transaksi dengan Diskon: %d\n", rekapSelesai.totalTransaksiDiskon);
    printf("Total Berat Transaksi Selesai: %.2f kg\n", rekapSelesai.totalBeratSelesai);
    printf("Total Pendapatan dari Transaksi Selesai: Rp %.2f\n", rekapSelesai.totalPendapatanSelesai);
    printf("-----------------------------------------------------------------------------------------------------------------------------\n\n");
}


/* ===== SAYYIDA - Layanan, Biaya, Metode Pengantaran, dan Filter Tampilan Data ===== */
/*int getTarifLayanan(int kodeLayanan)
 {Deskripsi: Fungsi mengembalikan tarif per kg sesuai kode layanan (1 = 5000, 2 = 7000, 3 = 10000, selain itu 0)}*/
//Body Modul Fungsi Ambil Tarif Layanan
int getTarifLayanan(int kodeLayanan) {
    switch (kodeLayanan) {
        case 1: return 5000;
        case 2: return 7000;
        case 3: return 10000;
        default: return 0;
    }
}

/* long hitungDiskon(int berat, long biayaAwal)
   {Deskripsi: Fungsi mengembalikan nilai potongan diskon 10% dari biaya awal jika berat > 5 kg, selain itu 0} */
//Body Modul Fungsi Hitung Diskon
long hitungDiskon(int berat, long biayaAwal) {
    if (berat > 5) {
        return (biayaAwal * 10) / 100;
    } else {
        return 0;
    }
}

/* long hitungBiaya(int kodeLayanan, int berat, long *biayaAwal, long *diskon)
   {Deskripsi: Fungsi mengembalikan biaya akhir (biaya awal dikurangi diskon); biaya awal dan diskon juga dikirim lewat parameter} */
//Body Modul Fungsi Hitung Biaya
long hitungBiaya(int kodeLayanan, int berat, long *biayaAwal, long *diskon) {
    int tarif = 0;
    long biayaAkhir = 0;

    tarif = getTarifLayanan(kodeLayanan);
    *biayaAwal = (long)tarif * berat;
    *diskon = hitungDiskon(berat, *biayaAwal);
    biayaAkhir = *biayaAwal - *diskon;
    return biayaAkhir;
}

/*bool validasiLayananCuci(int kode)
{Deskripsi: Fungsi mengembalikan true jika kode layanan bernilai 1..3, selain itu false}*/
//Body Modul Fungsi Validasi Layanan Cuci
bool validasiLayananCuci(int kode) {
    if (kode < 1 || kode > 3) {
        return false;
    } else {
        return true;
    }
}

/*bool validasiMetodePengantaran(int kode)
{Deskripsi: Fungsi mengembalikan true jika kode metode pengantaran bernilai 1..2, selain itu false}*/
//Body Modul Fungsi Validasi Metode Pengantaran
bool validasiMetodePengantaran(int kode) {
    if (kode < 1 || kode > 2) {
        return false;
    } else {
        return true;
    }
}

/*const char *getNamaLayanan(int kodeLayanan)
{Deskripsi: Fungsi mengembalikan nama layanan sesuai kode layanan}*/
//Body Modul Fungsi Ambil Nama Layanan
const char *getNamaLayanan(int kodeLayanan) {
    switch (kodeLayanan) {
        case 1: return "Cuci Kering";
        case 2: return "Cuci Setrika";
        case 3: return "Express";
        default: return "Tidak Diketahui";
    }
}

/*const char *getNamaMetodePengantaran(int kodeMetode)
{Deskripsi: Fungsi mengembalikan nama metode pengantaran sesuai kode metode}*/
//Body Modul Fungsi Ambil Nama Metode Pengantaran
const char *getNamaMetodePengantaran(int kodeMetode) {
    switch (kodeMetode) {
        case 1: return "Ambil Sendiri";
        case 2: return "Antar Jemput";
        default: return "Tidak Diketahui";
    }
}

/*int inputLayananCuci(void)
{Deskripsi: Fungsi mengembalikan kode layanan (1..3) yang sudah valid hasil input pengguna}*/
//Body Modul Fungsi Input Layanan Cuci
int inputLayananCuci(void) {
    int layanan = 0;
    bool selesai = false;
    bool valid;

    printf("\nPilihan Layanan:\n");
    printf("  [1] Cuci Kering = Rp5000kg\n");
    printf("  [2] Cuci Setrika = Rp7000kg\n");
    printf("  [3] Express = Rp10000kg\n\n");
    do {
        printf("Layanan [1/2/3]: ");
        if (scanf("%d", &layanan) != 1) {
            layanan = 0;
        }
        bersihkanBuffer();
        valid = validasiLayananCuci(layanan);
        if (valid == true) {
            selesai = true;
        } else {
            printf("[!] Pilihan Layanan tidak valid (diisi 1/2/3), silakan input ulang!\n");
        }
    } while (selesai == false);
    return layanan;
}

/*int inputMetodePengantaran(void)
{Deskripsi: Fungsi mengembalikan kode metode pengantaran (1..2) yang sudah valid hasil input pengguna}*/
//Body Modul Fungsi Input Metode Pengantaran
int inputMetodePengantaran(void) {
    int pengantaran = 0;
    bool selesai = false;
    bool valid;

    printf("\nPilihan Metode Pengantaran:\n");
    printf("  [1] Ambil Sendiri\n");
    printf("  [2] Antar Jemput\n\n");
    do {
        printf("Metode Pengantaran [1/2]: ");
        if (scanf("%d", &pengantaran) != 1) {
            pengantaran = 0;
        }
        bersihkanBuffer();
        valid = validasiMetodePengantaran(pengantaran);
        if (valid == true) {
            selesai = true;
        } else {
            printf("[!] Pilihan Metode Pengantaran tidak valid (diisi 1/2), silakan input ulang!\n");
        }
    } while (selesai == false);
    return pengantaran;
}

/* void lihatSeluruhTransaksi(const Transaksi dataTransaksi[], int jumlahData)
   {Deskripsi: Prosedur menampilkan seluruh data transaksi dalam bentuk tabel beserta total transaksi
   I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
   F.S.: Seluruh transaksi (atau pesan data kosong) tampil di layar dan pengguna kembali ke halaman sebelumnya} */
//Body Modul Prosedur Lihat Seluruh Transaksi
void lihatSeluruhTransaksi(const Transaksi dataTransaksi[], int jumlahData) {
    int i;

    clearScreen();
    printf("=============================================================================================================================\n");
    printf("-------------------------------------------------- DAFTAR SELURUH TRANSAKSI -------------------------------------------------\n");
    printf("=============================================================================================================================\n\n");

    if (jumlahData <= 0) {
        printf("[!] Belum ada data transaksi yang ditambahkan!\n");
        printf("Total Transaksi: 0\n\n");
    } else {
        printf("-----------------------------------------------------------------------------------------------------------------------------\n");
        printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
        printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
        for (i = 0; i < jumlahData; i++) {
            tampilBarisTabelTransaksi(&dataTransaksi[i]);
        }
        printf("-----------------------------------------------------------------------------------------------------------------------------\n");
        printf("Total Transaksi: %d\n\n", jumlahData);
    }
    printf("=============================================================================================================================\n\n");
    printf("[1] Kembali ke halaman sebelumnya\n\n");
    bacaPilihanMenuKembali();
}

/*void lihatTransaksiPerLayanan(const Transaksi dataTransaksi[], int jumlahData)
{Deskripsi: Prosedur menampilkan submenu filter layanan dan memproses pilihan layanan sampai pengguna memilih kembali
I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
F.S.: Pengguna kembali ke halaman sebelumnya setelah memilih 0}*/
//Body Modul Prosedur Lihat Transaksi per Layanan
void lihatTransaksiPerLayanan(const Transaksi dataTransaksi[], int jumlahData) {
    int pilihanLayanan;
    bool selesaiSubmenu = false;

    do {
        clearScreen();
        tampilSubmenuFilterLayanan();
        do {
            printf("Pilihan [1/2/3/0]: ");
            if (scanf("%d", &pilihanLayanan) != 1) {
                pilihanLayanan = -1;
            }
            bersihkanBuffer();
            if (pilihanLayanan < 0 || pilihanLayanan > 3) {
                printf("[!] Pilihan tidak valid (diisi 1/2/3/0), silakan input ulang!\n\n");
            }
        } while (pilihanLayanan < 0 || pilihanLayanan > 3);
        switch (pilihanLayanan) {
            case 0:
                selesaiSubmenu = true;
                break;
            case 1:
                prosesLihatPerLayanan(dataTransaksi, jumlahData, 1);
                break;
            case 2:
                prosesLihatPerLayanan(dataTransaksi, jumlahData, 2);
                break;
            case 3:
                prosesLihatPerLayanan(dataTransaksi, jumlahData, 3);
                break;
        }
    } while (selesaiSubmenu == false);
}

/*void tampilSubmenuFilterLayanan(void)
{Deskripsi: Prosedur menampilkan judul dan daftar pilihan filter layanan
I.S.: Layar belum menampilkan submenu filter layanan
F.S.: Submenu filter layanan tampil di layar}*/
//Body Modul Prosedur Submenu Filter Layanan
void tampilSubmenuFilterLayanan(void) {
    printf("=============================================================================================================================\n");
    printf("----------------------------------------------- FILTER TRANSAKSI PER LAYANAN ------------------------------------------------\n");
    printf("=============================================================================================================================\n\n");
    printf("[1] Cuci Kering\n");
    printf("[2] Cuci Setrika\n");
    printf("[3] Express\n");
    printf("[0] Kembali ke halaman sebelumnya\n\n");
}

/*void prosesLihatPerLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan)
{Deskripsi: Prosedur menampilkan halaman daftar transaksi untuk satu jenis layanan (tabel atau pesan data kosong)
I.S.: kodeLayanan bernilai 1..3, dataTransaksi berisi jumlahData transaksi
F.S.: Halaman transaksi layanan tampil di layar dan pengguna kembali ke submenu filter layanan}*/
//Body Modul Prosedur Proses Lihat per Layanan
void prosesLihatPerLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan) {
    const char *namaLayanan;
    char namaKapital[40];
    int jumlahCocok = 0;
    int i;

    namaLayanan = getNamaLayanan(kodeLayanan);
    for (i = 0; namaLayanan[i] != '\0'; i++) {
        namaKapital[i] = namaLayanan[i];
        if (namaKapital[i] >= 'a' && namaKapital[i] <= 'z') {
            namaKapital[i] = namaKapital[i] - 32;
        }
    }
    namaKapital[i] = '\0';

    clearScreen();
    printf("=============================================================================================================================\n");
    printf("--------------------------------------------------- LAYANAN > %s ---------------------------------------------------\n", namaKapital);
    printf("=============================================================================================================================\n\n");
    if (jumlahData <= 0) {
        printf("[!] Belum ada data transaksi dengan jenis layanan \"%s\"!\n", namaLayanan);
        printf("Total Transaksi: 0\n\n");
    } else {
        hitungTransaksiByLayanan(dataTransaksi, jumlahData, kodeLayanan, &jumlahCocok);
        if (jumlahCocok == 0) {
            printf("[!] Belum ada data transaksi dengan jenis layanan \"%s\"!\n", namaLayanan);
            printf("Total Transaksi: 0\n\n");
        } else {
            tampilTabelTransaksiByLayanan(dataTransaksi, jumlahData, kodeLayanan, &jumlahCocok);
        }
    }
    printf("=============================================================================================================================\n\n");
    printf("[1] Kembali ke halaman sebelumnya\n\n");
    bacaPilihanMenuKembali();
}

/*void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok)
{Deskripsi: Prosedur menghitung banyaknya transaksi yang memiliki layanan sesuai kodeLayanan
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: jumlahCocok berisi banyaknya transaksi dengan layanan kodeLayanan}*/
//Body Modul Prosedur Hitung Transaksi per Layanan
void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].layanan == kodeLayanan) {
            (*jumlahCocok)++;
        }
    }
}

/*void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok)
{Deskripsi: Prosedur menampilkan tabel transaksi yang layanannya sesuai kodeLayanan beserta total transaksinya
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: Tabel transaksi layanan kodeLayanan tampil di layar, jumlahCocok berisi banyaknya baris yang ditampilkan}*/
//Body Modul Prosedur Tabel Transaksi per Layanan
void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
    printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].layanan == kodeLayanan) {
            tampilBarisTabelTransaksi(&dataTransaksi[i]);
            (*jumlahCocok)++;
        }
    }
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("Total Transaksi: %d\n\n", *jumlahCocok);
}

/*void lihatTransaksiPerMetodPengantaran(const Transaksi dataTransaksi[], int jumlahData)
{Deskripsi: Prosedur menampilkan submenu filter metode pengantaran dan memproses pilihan sampai pengguna memilih kembali
I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
F.S.: Pengguna kembali ke halaman sebelumnya setelah memilih 0}*/
//Body Modul Prosedur Lihat Transaksi per Metode Pengantaran
void lihatTransaksiPerMetodPengantaran(const Transaksi dataTransaksi[], int jumlahData) {
    int pilihanMetode;
    bool selesaiSubmenu = false;

    do {
        clearScreen();
        tampilSubmenuFilterMetodePengantaran();
        do {
            printf("Pilihan [1/2/0]: ");
            if (scanf("%d", &pilihanMetode) != 1) {
                pilihanMetode = -1;
            }
            bersihkanBuffer();
            if (pilihanMetode < 0 || pilihanMetode > 2) {
                printf("[!] Pilihan tidak valid (diisi 1/2/0), silakan input ulang!\n\n");
            }
        } while (pilihanMetode < 0 || pilihanMetode > 2);
        switch (pilihanMetode) {
            case 0:
                selesaiSubmenu = true;
                break;
            case 1:
                prosesLihatPerMetodePengantaran(dataTransaksi, jumlahData, 1);
                break;
            case 2:
                prosesLihatPerMetodePengantaran(dataTransaksi, jumlahData, 2);
                break;
        }
    } while (selesaiSubmenu == false);
}

/*void tampilSubmenuFilterMetodePengantaran(void)
{Deskripsi: Prosedur menampilkan judul dan daftar pilihan filter metode pengantaran
I.S.: Layar belum menampilkan submenu filter metode pengantaran
F.S.: Submenu filter metode pengantaran tampil di layar}*/
//Body Modul Prosedur Submenu Filter Metode Pengantaran
void tampilSubmenuFilterMetodePengantaran(void) {
    printf("=============================================================================================================================\n");
    printf("----------------------------------------- FILTER TRANSAKSI PER METODE PENGANTARAN -------------------------------------------\n");
    printf("=============================================================================================================================\n\n");
    printf("[1] Ambil Sendiri\n");
    printf("[2] Antar Jemput\n");
    printf("[0] Kembali ke halaman sebelumnya\n\n");
}

/*void prosesLihatPerMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode)
{Deskripsi: Prosedur menampilkan halaman daftar transaksi untuk satu metode pengantaran (tabel atau pesan data kosong)
I.S.: kodeMetode bernilai 1..2, dataTransaksi berisi jumlahData transaksi
F.S.: Halaman transaksi metode pengantaran tampil di layar dan pengguna kembali ke submenu filter metode}*/
//Body Modul Prosedur Proses Lihat per Metode Pengantaran
void prosesLihatPerMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode) {
    const char *namaMetode;
    char namaKapital[40];
    int jumlahCocok = 0;
    int i;

    namaMetode = getNamaMetodePengantaran(kodeMetode);
    for (i = 0; namaMetode[i] != '\0'; i++) {
        namaKapital[i] = namaMetode[i];
        if (namaKapital[i] >= 'a' && namaKapital[i] <= 'z') {
            namaKapital[i] = namaKapital[i] - 32;
        }
    }
    namaKapital[i] = '\0';

    clearScreen();
    printf("=============================================================================================================================\n");
    printf("--------------------------------------------- METODE PENGANTARAN > %s --------------------------------------------\n", namaKapital);
    printf("=============================================================================================================================\n\n");
    if (jumlahData <= 0) {
        printf("[!] Belum ada data transaksi dengan Metode Pengantaran \"%s\"!\n", namaMetode);
        printf("Total Transaksi: 0\n\n");
    } else {
        hitungTransaksiByMetodePengantaran(dataTransaksi, jumlahData, kodeMetode, &jumlahCocok);
        if (jumlahCocok == 0) {
            printf("[!] Belum ada data transaksi dengan Metode Pengantaran \"%s\"!\n", namaMetode);
            printf("Total Transaksi: 0\n\n");
        } else {
            tampilTabelTransaksiByMetodePengantaran(dataTransaksi, jumlahData, kodeMetode, &jumlahCocok);
        }
    }
    printf("=============================================================================================================================\n\n");
    printf("[1] Kembali ke halaman sebelumnya\n\n");
    bacaPilihanMenuKembali();
}

/*void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok)
{Deskripsi: Prosedur menghitung banyaknya transaksi yang memiliki metode pengantaran sesuai kodeMetode
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: jumlahCocok berisi banyaknya transaksi dengan metode pengantaran kodeMetode}*/
//Body Modul Prosedur Hitung Transaksi per Metode Pengantaran
void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].metodePengantaran == kodeMetode) {
            (*jumlahCocok)++;
        }
    }
}

/*void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok)
{Deskripsi: Prosedur menampilkan tabel transaksi yang metode pengantarannya sesuai kodeMetode beserta total transaksinya
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: Tabel transaksi metode kodeMetode tampil di layar, jumlahCocok berisi banyaknya baris yang ditampilkan}*/
//Body Modul Prosedur Tabel Transaksi per Metode Pengantaran
void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
    printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].metodePengantaran == kodeMetode) {
            tampilBarisTabelTransaksi(&dataTransaksi[i]);
            (*jumlahCocok)++;
        }
    }
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("Total Transaksi: %d\n\n", *jumlahCocok);
}