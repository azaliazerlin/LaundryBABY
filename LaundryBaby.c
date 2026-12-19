#include <stdio.h>
#include <stdbool.h>
#include <string.h>

//Deklarasi Variabel Global
int MAX = 500;
int MAX_ID = 5;
int MAX_NAMA = 41;
int MAX_TELP = 14;
typedef struct {char id[MAX_ID]; char nama[MAX_NAMA]; char noTelp[MAX_TELP]; int layanan; int berat; long biaya; int status; int metodePengantaran} Transaksi;
typedef struct {int totalTransaksiSelesai; int totalTransaksiDiskon; int totalBeratSelesai; long totalPendapatanSelesai} Rekapitulasi;

//Deklarasi Header Modul
/* ===== AZALIA - Tambah Transaksi Baru, Validasi Data, dan Penyimpanan File ===== */
bool validasiFieldTransaksi(Transaksi trx)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Validasi Field Transaksi
bool validasiFieldTransaksi(Transaksi trx) {
}

int parseBarisFile(const char *baris, Transaksi *trx)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Parse Baris File
int parseBarisFile(const char *baris, Transaksi *trx) {
}

bool validasiNama(const char *nama)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Validasi Nama
bool validasiNama(const char *nama) {
}

bool validasiNoTelp(const char *noTelp)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Validasi Nomor Telepon
bool validasiNoTelp(const char *noTelp) {
}

bool validasiBeratCucian(int berat)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Validasi Berat Cucian
bool validasiBeratCucian(int berat) {
}

char *inputNamaPelanggan(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Input Nama Pelanggan
char *inputNamaPelanggan(void) {
}

char *inputNoTelpPelanggan(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Input Nomor Telepon
char *inputNoTelpPelanggan(void) {
}

int inputBeratCucian(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Input Berat Cucian
int inputBeratCucian(void) {
}

bool menuTambahTransaksiBaru(void)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Menu Tambah Transaksi Baru
bool menuTambahTransaksiBaru(void) {
}

char *generateIDTransaksi(int jumlahData)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Buat ID Transaksi
char *generateIDTransaksi(int jumlahData) {
}

char *formatID(const char *prefix, int nomorUrut)
/**{Deskripsi: Fungsi mengembalikan <nilai yang direpresentasikan oleh output fungsi>}**/

//Body Modul Fungsi Format ID Transaksi
char *formatID(const char *prefix, int nomorUrut) {
}

void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Tambah Transaksi Baru
void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData) {
}

void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData, long *biayaAwal, long *diskon, long *biayaBayar)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Input Data Transaksi
void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData, long *biayaAwal, long *diskon, long *biayaBayar) {
}

void tampilBiayaDanDiskon(long biayaAwal, long diskon, long biayaBayar)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Tampil Biaya dan Diskon
void tampilBiayaDanDiskon(long biayaAwal, long diskon, long biayaBayar) {
}

void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Muat Data dari File
void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData) {
}

void pisahkanField(const char *baris, char *id, char *nama, char *noTelp, int *layanan, int *berat, long *biaya, int *status, int *metodePengantaran)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Pisahkan Field
void pisahkanField(const char *baris, char *id, char *nama, char *noTelp, int *layanan, int *berat, long *biaya, int *status, int *metodePengantaran) {
}

void simpanDataKeFile(const Transaksi dataTransaksi[], int jumlahData)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Simpan Data ke File
void simpanDataKeFile(const Transaksi dataTransaksi[], int jumlahData) {
}

void tulisBarisTransaksi(FILE *fileDataLaundry, Transaksi trx)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Tulis Baris Transaksi
void tulisBarisTransaksi(FILE *fileDataLaundry, Transaksi trx) {
}

void buatFileBaru(void)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Buat File Baru
void buatFileBaru(void) {
}

void bersihkanBuffer(void)
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Body Modul Prosedur Bersihkan Buffer
void bersihkanBuffer(void) {
}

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
