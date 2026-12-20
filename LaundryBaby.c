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