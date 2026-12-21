#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Deklarasi Variabel Global
const int MAX = 500;
typedef struct {char id[5]; 
                char nama[16]; 
                char noTelp[14]; 
                int layanan; 
                int berat; 
                long biaya; 
                int status; 
                int metodePengantaran;
            } Transaksi;
typedef struct {int totalTransaksiSelesai; 
                int totalTransaksiDiskon; 
                int totalBeratSelesai; 
                long totalPendapatanSelesai;
            } Rekapitulasi;

//Deklarasi Header Modul
//Azalia
void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData);
/**{Deskripsi: Prosedur memuat ulang transaksi lama dari file data_laundry.txt ke array dataTransaksi saat program baru dimulai.
I.S.: File data_laundry.txt belum dimuat ulang isinya ke array dataTransaksi.
F.S.: File data_laundry.txt sudah dimuat ulang isinnya ke array dataTransaksi.}**/

void buatFileBaru(void);
/**{Deskripsi: Prosedur membuat file kosong data_laundry.txt jika file belum tersedia.
I.S.: File data_laundry.txt belum ada.
F.S.: File data_laundry.txt sudah ada.}**/

void simpanDataKeFile(Transaksi dataTransaksi[], int jumlahData);
/**{Deskripsi: Prosedur untuk menyimpan setiap baris data transaksi ke file data_laundry.txt satu per satu.
I.S.: Data transaksi terbaru belum disimpan ke file data_laundry.txt.
F.S.: Data transaksi terbaru sudah disimpan ke file data_laundry.txt.}**/

void tulisBarisTransaksi(FILE *fileDataLaundry, Transaksi trx);
/**{Deskripsi: Prosedur untuk menuliskan 1 baris data transaksi ke file data_laundry.txt.
I.S.: Data transaksi belum dituliskan ke file data_laundry.txt.
F.S.: Data transaksi sudah dituliskan ke file data_laundry.txt.}**/

void bersihkanBuffer(void);
/**{Deskripsi: Prosedur untuk membersihkan sisa karakter yang masih mengendap setelah scanf, misalnya '\0'.
I.S.: Sisa karakter yang tidak diperlukan belum terhapus.
F.S.: Sisa karakter yang tidak diperlukan sudah terhapus.}**/

void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData);
/**{Deskripsi: Prosedur untuk menambahkan data transaksi baru ke array dataTransaksi dan menyimpannya ke file data_laundry.txt.
I.S.: Data transaksi baru belum ditambahkan dan disimpan.
F.S.: Data traansaksi baru sudah ditambahkan dan disimpan.}**/

void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData, long *biayaAwal, long *diskon, long *biayaBayar);
/**{Deskripsi: Prosedur memasukkan seluruh komponen data transaksi yang terdiri atas ID transaksi, nama pelanggan, nomor telepon pelanggan, pilihan layanan laundry, berat cucian, biaya, metode pengantaran, dan status pengerjaan laundry ke dalam array dataTransaksi.
I.S.: Seluruh komponen data transaksi belum dimasukkan ke array dataTransaksi.
F.S.: Seluruh komponen data transaksi sudah dimasukkan ke array dataTransaksi.}**/

void tampilBiayaDanDiskon(long biayaAwal, long diskon, long biayaBayar);
/**{Deskripsi: Prosedur untuk menampilkan biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan ke layar.
I.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan belum ditampilkan ke layar.
F.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan sudah ditampilkan ke layar.}**/

bool menuTambahTransaksiBaru(void);
/**{Deskripsi: Fungsi mengembalikan nilai true jika pengguna ingin menambahkan transaksi lain dan mengembalikan nilai false jika pengguna ingin kembali ke halaman sebelumnya.}**/

char *generateIDTransaksi(int jumlahData);
/**{Deskripsi: Fungsi mengembalikan 4 digit ID transaksi yang dibuat berdasarkan nomor urut data transaksi di file data_laundry.txt.}**/

char *formatID(const char *prefix, int nomorUrut);
/**{Deskripsi: Fungsi mengembalikan 3 digit nomor urut data transaksi yang dibuat berdasarkan jumlah data yang sudah ada di file data_laundry.txt.}**/

int validasiNama(const char *nama);
/**{Fungsi mengembalikan nilai:
1 jika panjang/jumlah huruf/rentang input tidak sesuai;
2 jika format spasi input tidak valid;
3 jika input mengandung karakter selain huruf dan spasi (angka, tanda baca, atau simbol);
4 jika input valid.
Syarat valid input nama pelanggan adalah:
1. Wajib diisi;
2. Hanya huruf A sampai Z (kapital atau kecil) dan spasi, tanpa angka, tanda baca, dan simbol;
3. Minimal 3 huruf (spasi tidak dihitung);
4. Maksimal 15 karakter termasuk spasi;
5. Tidak boleh diawali atau diakhiri spasi, dan tidak boleh ada dua spasi berurutan.}**/

int validasiNoTelp(const char *noTelp);
/**{Deskripsi: Fungsi mengembalikan nilai:
1 jika panjang/jumlah angka/rentang input tidak sesuai;
2 jika input mengandung karakter selain angka 0 sampai 9 (huruf, spasi, tanda baca, simbol, atau tanda +/-);
3 jika input tidak diawali angka nol;
4 jika input valid.
Syarat valid nomor telepon adalah:
1. Wajib diisi;
2. Hanya angka 0 sampai 9, tanpa spasi, tanda baca, dan simbol;
3. Wajib diawali angka nol;
4. Minimal 10 digit dan maksimal 13 digit.}**/

int validasiBeratCucian(const char *berat);
/**{Deskripsi: Fungsi mengembalikan nilai:
1 jika input kosong atau di luar rentang;
2 jika input mengandung karakter selain digit angka (huruf, spasi, tanda baca, simbol, atau tanda +/-);
3 jika input diawali angka nol;
4 jika input valid.
Syarat valid nomor telepon adalah:
1. Wajib diisi;
2. Hanya bilangan bulat positif, tanpa spasi, tanda baca, dan simbol;
3. Tidak boleh diawali angka nol;
4. Minimal 1 kg dan maksimal 1000 kg.}**/

void inputNamaPelanggan(char *output, size_t ukuran);
/**{Deskripsi: Prosedur membaca dan memvalidasi nama pelanggan.
I.S.: Nama pelanggan belum terbaca dan tervalidasi.
F.S.: Nama pelanggan sudah terbaca dan tervalidasi.}**/

void inputNoTelpPelanggan(char *output, size_t ukuran);
/**{Deskripsi: Prosedur membaca dan memvalidasi nomor telepon pelanggan.
I.S.: Nomor telepon pelanggan belum terbaca dan tervalidasi.
F.S.: Nomor telepon pelanggan sudah terbaca dan tervalidasi.}**/

int inputBeratCucian(void);
/**{Deskripsi: Fungsi mengembalikan nilai integer yang merepresentasikan berat cucian.}**/

bool validasiMenuTambahTransaksi(int pilihan);
/**{Deskripsi: Fungsi mengembalikan nilai boolean yang merepresentasikan kesesuaian input pilihan menu
Fungsi mengembalikan nilai true jika input valid dan mengembalikan nilai false jika input tidak valid.}**/

bool validasiFieldTransaksi(Transaksi trx);
/**{Deskripsi: Fungsi mengembalikan nilai boolean yang merepresentasikan kesesuaian seluruh field data transaksi
Fungsi mengembalikan nilai true jika field valid dan mengembalikan nilai false jika field tidak valid.}**/

void parseBarisFile(char baris[], Transaksi *trxTemp, int *statusParse);
/**{Deskripsi: Prosedur mengubah satu baris data transaksi di file data_transaksi.txt menjadi struct Transaksi sementara dan memvalidasinya.
I.S.: Array baris berisi teks mentah dari file data_laundry.txt (bisa juga kosong); isi trxTemp belum terdefinisi atau terdapat sisa data lama; dan statusParse bernilai awal nol.
F.S.: Array baris berisi teks mentah dari file data_laundry.txt (bisa juga kosong).
Jika hasil validasi field transaksi valid, trxTemp akan berisi hasil parse transaksi dan statusParse bernilai 1.
Jika hasil validasi field transaksi tidak valid, trxTemp akan dikosongkan dan statusParse bernilai 0.}**/

void pisahkanField(const char *baris, char *id, char *nama, char *noTelp, int *layanan, int *berat, long *biaya, int *status, int *metodePengantaran);
/**{Deskripsi: Prosedur memecah satu baris teks berdelimiter '|' menjadi field-field transaksi.
I.S.: Array baris berisi teks transaksi (tanpa '\r'/'\n'); isi seluruh variabel output belum terdefinisi atau terdapat sisa data lama.
F.S.: Array baris berisi teks transaksi (tanpa '\r'/'\n').
Jika valid, id, nama, noTelp, layanan, berat, biaya, status, dan metodePengantaran terisi sesuai hasil parse.
Jika tidak valid, id dikosongkan ("") dan field numerik bernilai 0.}**/

//Rania
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal);
/**{Deskripsi: Fungsi mengembalikan nilai indeks berdasarkan ID dan status awal}**/

bool validasiStatusBaru(int statusBaru, int statusSaatIni);
/**{Deskripsi: Fungsi mengembalikan nilai boolean untuk validasi status baru yang diinput}**/

int inputStatusBaru(int statusSaatIni);
/**{Deskripsi: Fungsi mengembalikan nilai integer untuk status baru yang diinput}**/

bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal);
/**{Deskripsi: Fungsi mengembalikan nilai boolean untuk menentukan kelanjutan update status}**/

const char *getNamaStatus(int kodeStatus);
/**{Deskripsi: Fungsi mengembalikan nilai string untuk nama status berdasarkan kode status}**/

void tampilMenu(void);
/**{Deskripsi: prosedur menampilkan menu utama program laundry
I.S.: Layar masih kosong tanpa opsi apapun untuk memulai program laundry
F.S.: Layar menampilkan menu utama program laundry}**/

void tampilInputPilihanMenu(void);
/**{Deskripsi: prosedur menampilkan opsi pilihan menu yang dapat dipilih
I.S.: Layar belum memberikan apa yang bisa dimasukkan oleh pengguna untuk memilih opsi
F.S.: Layar menampilkan opsi pilihan menu dengan angka yang dapat diketik ulang berdasarkan keinginan pelanggan}**/

void readPilihanMenu(int *pilihan);
/**{Deskripsi: prosedur untuk membaca input pilihan menu dari pengguna berbasis integer
I.S.: Layar belum bisa membaca input pilihan menu dari pengguna
F.S.: Layar sudah bisa membaca input pilihan menu dari pengguna}**/

void printPesanKegagalan(void);
/**{Deskripsi: prosedur sebagai validasi apabila input pilihan menu tidak valid
I.S.: Ketika ada kesalahan input dari pengguna, layar belum menampilkan pesan kesalahan
F.S.: Layar menampilkan pesan kesalahan ketika terjadi kesalahan input}**/

void clearScreen(void);
/**{Deskripsi: prosedur untuk membersihkan layar terminal
I.S.: Layar terminal masih menampilkan teks sebelumnya
F.S.: Layar terminal sudah kosong dan siap digunakan untuk menampilkan informasi baru}**/

void keluarProgram(void);
/**{Deskripsi: prosedur untuk menutup program laundry dengan pesan penutup
I.S.: Program masih berjalan dan menampilkan menu utama
F.S.: Program laundry ditutup dengan pesan penutup}**/

void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai);
/**{Deskripsi: prosedur untuk memuat data transaksi dari file eksternal (data.laundry.txt) ke dalam array dan mengisi jumlahData juga memanggil buatFileBaru jika file belum ada
I.S.: Tidak ada data transaksi yang dimuat ke dalam array dan jumlahData belum diisi
F.S.: Data transaksi dimuat ke dalam array dan jumlahData diisi, jika file belum ada maka akan dipanggil fungsi buatFileBaru}**/

void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai);
/**{Deskripsi: prosedur untuk mengupdate status transaksi berdasarkan status awal yang dipilih oleh pengguna
I.S.: Data transaksi belum terupdate
F.S.: Data transaksi sudah terupdate dan}**/

void tampilSubmenuUpdateStatus(void);
/**{Deskripsi: prosedur menampilkan submenu update status transaksi
I.S.: Layar belum menampilkan submenu update status transaksi
F.S.: Layar sudah menampilkan submenu update status transaksi}**/

void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok);
/**{Deskripsi: prosedur menghitung jumlah transaksi berdasarkan status target
I.S.: Jumlah transaksi belum dihitung
F.S.: Jumlah transaksi berdasarkan status target telah dihitung}**/

void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok);
/**{Deskripsi: prosedur menampilkan tabel transaksi berdasarkan status target
I.S.: Tabel transaksi belum ditampilkan
F.S.: Tabel transaksi berdasarkan status target telah ditampilkan}**/

void bacaPilihanMenuKembali(void);
/**{Deskripsi: prosedur membaca input pilihan menu kembali
I.S.: Layar belum menampilkan opsi untuk kembali ke menu sebelumnya
F.S.: Layar menampilkan opsi untuk kembali ke menu sebelumnya}**/

void tampilBarisTabelTransaksi(Transaksi trx);
/**{Deskripsi: prosedur menampilkan baris tabel transaksi
I.S.: Baris tabel transaksi belum ditampilkan
F.S.: Baris tabel transaksi telah ditampilkan}**/

void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai);
/**{Deskripsi: prosedur menghitung rekapitulasi transaksi selesai
I.S.: Jumlah transaksi selesai belum dihitung
F.S.: Jumlah transaksi selesai telah dihitung}**/

void lihatRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi rekapSelesai);
/**{Deskripsi: prosedur menampilkan rekapitulasi transaksi selesai
I.S.: Rekapitulasi transaksi selesai belum ditampilkan
F.S.: Rekapitulasi transaksi selesai telah ditampilkan}**/

void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai);
/**{Deskripsi: <apa yang dilakukan oleh prosedur>
I.S.: <keadaan awal variabel yang mau diubah>
F.S.: <keadaan akhir variabel setelah diubah>}**/

//Sayyida
int getTarifLayanan(int kodeLayanan);
/**{Deskripsi: Fungsi mengembalikan tarif per kg sesuai kode layanan (1 = 5000, 2 = 7000, 3 = 10000, selain itu 0)}**/

long hitungDiskon(int berat, long biayaAwal);
/**{Deskripsi: Fungsi mengembalikan nilai potongan diskon 10% dari biaya awal jika berat > 5 kg, selain itu 0}**/

long hitungBiaya(int kodeLayanan, int berat, long *biayaAwal, long *diskon, long *biayaBayar);
/**{Deskripsi: Fungsi mengembalikan biaya akhir (biaya awal dikurangi diskon); biaya awal dan diskon juga dikirim lewat parameter}**/

bool validasiLayananCuci(int kode);
/**{Deskripsi: Fungsi mengembalikan true jika kode layanan bernilai 1..3, selain itu false}**/

bool validasiMetodePengantaran(int kode);
/**{Deskripsi: Fungsi mengembalikan true jika kode metode pengantaran bernilai 1..2, selain itu false}**/

const char *getNamaLayanan(int kodeLayanan);
/**{Deskripsi: Fungsi mengembalikan nama layanan sesuai kode layanan}**/

const char *getNamaMetodePengantaran(int kodeMetode);
/**{Deskripsi: Fungsi mengembalikan nama metode pengantaran sesuai kode metode}**/

int inputLayananCuci(void);
/**{Deskripsi: Fungsi mengembalikan kode layanan (1..3) yang sudah valid hasil input pengguna}**/

int inputMetodePengantaran(void);
/**{Deskripsi: Fungsi mengembalikan kode metode pengantaran (1..2) yang sudah valid hasil input pengguna}**/

void lihatSeluruhTransaksi(const Transaksi dataTransaksi[], int jumlahData);
/**{Deskripsi: Prosedur menampilkan seluruh data transaksi dalam bentuk tabel beserta total transaksi
I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
F.S.: Seluruh transaksi (atau pesan data kosong) tampil di layar dan pengguna kembali ke halaman sebelumnya}**/

void lihatTransaksiPerLayanan(const Transaksi dataTransaksi[], int jumlahData);
/**{Deskripsi: Prosedur menampilkan submenu filter layanan dan memproses pilihan layanan sampai pengguna memilih kembali
I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
F.S.: Pengguna kembali ke halaman sebelumnya setelah memilih 0}**/

void tampilSubmenuFilterLayanan(void);
/**{Deskripsi: Prosedur menampilkan judul dan daftar pilihan filter layanan
I.S.: Layar belum menampilkan submenu filter layanan
F.S.: Submenu filter layanan tampil di layar}**/

void prosesLihatPerLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan);
/**{Deskripsi: Prosedur menampilkan halaman daftar transaksi untuk satu jenis layanan (tabel atau pesan data kosong)
I.S.: kodeLayanan bernilai 1..3, dataTransaksi berisi jumlahData transaksi
F.S.: Halaman transaksi layanan tampil di layar dan pengguna kembali ke submenu filter layanan}**/

void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok);
/**{Deskripsi: Prosedur menghitung banyaknya transaksi yang memiliki layanan sesuai kodeLayanan
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: jumlahCocok berisi banyaknya transaksi dengan layanan kodeLayanan}**/

void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok);
/**{Deskripsi: Prosedur menampilkan tabel transaksi yang layanannya sesuai kodeLayanan beserta total transaksinya
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: Tabel transaksi layanan kodeLayanan tampil di layar, jumlahCocok berisi banyaknya baris yang ditampilkan}**/

void lihatTransaksiPerMetodPengantaran(const Transaksi dataTransaksi[], int jumlahData);
/**{Deskripsi: Prosedur menampilkan submenu filter metode pengantaran dan memproses pilihan sampai pengguna memilih kembali
I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
F.S.: Pengguna kembali ke halaman sebelumnya setelah memilih 0}**/

void tampilSubmenuFilterMetodePengantaran(void);
/**{Deskripsi: Prosedur menampilkan judul dan daftar pilihan filter metode pengantaran
I.S.: Layar belum menampilkan submenu filter metode pengantaran
F.S.: Submenu filter metode pengantaran tampil di layar}**/

void prosesLihatPerMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode);
/**{Deskripsi: Prosedur menampilkan halaman daftar transaksi untuk satu metode pengantaran (tabel atau pesan data kosong)
I.S.: kodeMetode bernilai 1..2, dataTransaksi berisi jumlahData transaksi
F.S.: Halaman transaksi metode pengantaran tampil di layar dan pengguna kembali ke submenu filter metode}**/

void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok);
/**{Deskripsi: Prosedur menghitung banyaknya transaksi yang memiliki metode pengantaran sesuai kodeMetode
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: jumlahCocok berisi banyaknya transaksi dengan metode pengantaran kodeMetode}**/

void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok);
/**{Deskripsi: Prosedur menampilkan tabel transaksi yang metode pengantarannya sesuai kodeMetode beserta total transaksinya
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: Tabel transaksi metode kodeMetode tampil di layar, jumlahCocok berisi banyaknya baris yang ditampilkan}**/

//Program Utama
int main(void) {
    int pilihanMenu;
    bool selesai;
    Transaksi dataTransaksi[MAX];
    int jumlahData;
    Rekapitulasi rekapSelesai;
    selesai = false;
    muatDataDariFile(dataTransaksi, &jumlahData);
    tampilMenu();
    do {
        tampilInputPilihanMenu();
        readPilihanMenu(&pilihanMenu);
        bersihkanBuffer();
        switch (pilihanMenu) {
            default:
                printPesanKegagalan();
                break;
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
                hitungRekapitulasiSelesai(dataTransaksi, jumlahData, &rekapSelesai);
                lihatRekapitulasiSelesai(dataTransaksi, jumlahData, rekapSelesai);
                tampilMenu();
                break;
            case 7:
                keluarProgram();
                selesai = true;
                break;
        }
    } while (selesai == false);
    return 0;
}

//Body Modul
//Azalia
//Body Modul Prosedur Muat Data dari File
/**{Deskripsi: Prosedur memuat ulang transaksi lama dari file data_laundry.txt ke array dataTransaksi saat program baru dimulai.
I.S.: File data_laundry.txt belum dimuat ulang isinya ke array dataTransaksi.
F.S.: File data_laundry.txt sudah dimuat ulang isinnya ke array dataTransaksi.}**/
void muatDataDariFile(Transaksi dataTransaksi[], int *jumlahData) {
    char baris[256]; //array untuk menyimpan hasil pembacaan satu baris data transaksi pada file data_laundry.txt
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
        while (*jumlahData < MAX && fgets(baris, sizeof(baris), fileDataLaundry) != NULL) {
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
void simpanDataKeFile(Transaksi dataTransaksi[], int jumlahData) {
    FILE *fileDataLaundry;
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
    if (fileDataLaundry == NULL) {
        return;
    }
    fprintf(fileDataLaundry, "%s|%s|%s|%d|%d|%ld|%d|%d\n", trx.id, trx.nama, trx.noTelp, trx.layanan, trx.berat, trx.biaya, trx.status, trx.metodePengantaran);
}

//Body Modul Prosedur Bersihkan Buffer
/**{Deskripsi: Prosedur untuk membersihkan sisa karakter yang masih mengendap setelah scanf, misalnya '\0'
I.S.: Sisa karakter yang tidak diperlukan belum terhapus
F.S.: Sisa karakter yang tidak diperlukan sudah terhapus}**/
void bersihkanBuffer(void) {
    int karakter = getchar(); //getchar() berfungsi mengambil 1 karakter paling depan yang sedang mengantre di buffer stdin, lalu mengeluarkannya dari buffer
    while (karakter != '\n' && karakter != EOF) {
        karakter = getchar();
    }
}

//Body Modul Prosedur Tambah Transaksi Baru
/**{Deskripsi: Prosedur untuk menambahkan data transaksi baru ke array dataTransaksi dan menyimpannya ke file data_laundry.txt
I.S.: Data transaksi baru belum ditambahkan dan disimpan
F.S.: Data traansaksi baru sudah ditambahkan dan disimpan}**/
void tambahTransaksiBaru(Transaksi dataTransaksi[], int *jumlahData) {
    bool lagi;
    long biayaAwalBaru = 0;
    long diskonBaru = 0;
    long biayaBayarBaru = 0;
    do {
        lagi = true;
        clearScreen();
        printf("=============================================================================================================================\n");
        printf("--------------------------------------------------- INPUT TRANSAKSI BARU ----------------------------------------------------\n");
        printf("=============================================================================================================================\n\n");
        if (*jumlahData >= MAX) {
            printf("[!] Kapasitas data transaksi sudah penuh, data yang ada tetap tersimpan namun transaksi baru belum bisa diinput!\n\n");
            printf("-----------------------------------------------------------------------------------------------------------------------------\n\n");
            printf("[1] Kembali ke halaman sebelumnya\n\n");
            bacaPilihanMenuKembali();
            lagi = false;
        } else {
            inputDataTransaksi(dataTransaksi, *jumlahData, &biayaAwalBaru, &diskonBaru, &biayaBayarBaru);
            (*jumlahData)++;
            simpanDataKeFile(dataTransaksi, *jumlahData);
            printf("Data transaksi berhasil ditambahkan!\n\n");
            tampilBiayaDanDiskon(biayaAwalBaru, diskonBaru, biayaBayarBaru);
            printf("-----------------------------------------------------------------------------------------------------------------------------\n\n");
            lagi = menuTambahTransaksiBaru();
        }
    } while (lagi);
}

//Body Modul Prosedur Input Data Transaksi
/**{Deskripsi: Prosedur memasukkan seluruh komponen data transaksi yang terdiri atas ID transaksi, nama pelanggan, nomor telepon pelanggan, pilihan layanan laundry, berat cucian, biaya, metode pengantaran, dan status pengerjaan laundry ke dalam array dataTransaksi
I.S.: Seluruh komponen data transaksi belum dimasukkan ke array dataTransaksi
F.S.: Seluruh komponen data transaksi sudah dimasukkan ke array dataTransaksi}**/
void inputDataTransaksi(Transaksi dataTransaksi[], int jumlahData, long *biayaAwal, long *diskon, long *biayaBayar) {
    snprintf(dataTransaksi[jumlahData].id, sizeof(dataTransaksi[jumlahData].id), "%s", generateIDTransaksi(jumlahData));
    printf(">>> ID Transaksi: %s\n", dataTransaksi[jumlahData].id);
    inputNamaPelanggan(dataTransaksi[jumlahData].nama, sizeof(dataTransaksi[jumlahData].nama));
    inputNoTelpPelanggan(dataTransaksi[jumlahData].noTelp, sizeof(dataTransaksi[jumlahData].noTelp));
    dataTransaksi[jumlahData].layanan = inputLayananCuci();
    dataTransaksi[jumlahData].berat = inputBeratCucian();
    hitungBiaya(dataTransaksi[jumlahData].layanan, dataTransaksi[jumlahData].berat, biayaAwal, diskon, biayaBayar);
    dataTransaksi[jumlahData].biaya = *biayaBayar;
    dataTransaksi[jumlahData].metodePengantaran = inputMetodePengantaran();
    dataTransaksi[jumlahData].status = 1;
}

//Body Modul Prosedur Tampil Biaya dan Diskon
/**{Deskripsi: Prosedur untuk menampilkan biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan ke layar
I.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan belum ditampilkan ke layar
F.S.: Biaya awal laundry, nominal diskon yang didapatkan, dan biaya akhir yang perlu dibayarkan sudah ditampilkan ke layar}**/
void tampilBiayaDanDiskon(long biayaAwal, long diskon, long biayaBayar) {
    printf("Biaya (Rp): %ld\n", biayaAwal);
    printf("Diskon yang didapatkan (10%% dari biaya, Rp): %ld\n", diskon);
    printf("Biaya yang dibayarkan (Rp): %ld\n\n", biayaBayar);
}

//Body Modul Fungsi Menu Tambah Transaksi Baru
/**{Deskripsi: Fungsi mengembalikan nilai true jika pengguna ingin input transaksi lain dan mengembalikan nilai false jika pengguna ingin kembali ke halaman sebelumnya}**/
bool menuTambahTransaksiBaru(void) {
    bool ulangi = false;
    int pilihan;
    bool valid;
    printf("[1] Input transaksi lagi\n");
    printf("[2] Kembali ke halaman sebelumnya\n");
    do {
        printf("Pilihan [1/2]: ");
        scanf("%d", &pilihan);
        bersihkanBuffer();
        valid = validasiMenuTambahTransaksi(pilihan);
        if (valid == true) {
            if (pilihan == 1) {
                ulangi = true;
            } else {
                ulangi = false;
            }
        } else {
            printf("[!] Pilihan menu tidak valid (diisi 1/2), silakan input ulang!");
        }
    } while (valid == false);
    return ulangi;
}

//Body Modul Fungsi Buat ID Transaksi
/**{Deskripsi: Fungsi mengembalikan 4 digit ID transaksi yang dibuat berdasarkan nomor urut data transaksi di file data_laundry.txt}**/
char *generateIDTransaksi(int jumlahData) {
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

void inputNamaPelanggan(char *output, size_t ukuran) {
    bool selesai = false;
    char buffer[128];

    do {
        bool terpotong = false;
        buffer[0] = '\0';

        printf("Nama Pelanggan: ");
        if (fgets(buffer, (int)sizeof(buffer), stdin) != NULL) {
            size_t panjangTeks = strlen(buffer);
            if (panjangTeks > 0 && buffer[panjangTeks - 1] == '\n') {
                buffer[panjangTeks - 1] = '\0';
                if (panjangTeks > 1 && buffer[panjangTeks - 2] == '\r') {
                    buffer[panjangTeks - 2] = '\0';
                }
            } else {
                terpotong = true;
                bersihkanBuffer();
            }
        } else {
            buffer[0] = '\0';
        }

        if (terpotong) {
            printf("Nama pelanggan tidak valid. Nama pelanggan harus berisi minimal 3 huruf (spasi tidak dihitung)\n dan maksimal 15 karakter (termasuk spasi). Silakan input ulang!\n");
            continue;
        }

        int valid = validasiNama(buffer);
        switch (valid) {
            case 1:
                printf("Nama pelanggan tidak valid. Nama pelanggan harus berisi minimal 3 huruf (spasi tidak dihitung)\n dan maksimal 15 karakter (termasuk spasi). Silakan input ulang!\n");
                break;
            case 2:
                printf("Nama pelanggan tidak valid. Nama pelanggan tidak boleh diawali dengan spasi, diakhiri dengan\n spasi, dan mengandung lebih dari satu spasi berurutan. Silakan input ulang!\n");
                break;
            case 3:
                printf("Nama pelanggan tidak valid. Nama pelanggan hanya boleh mengandung huruf, tanpa angka, tanda\n baca, dan simbol apa pun. Silakan input ulang!\n");
                break;
            case 4:
                if (output != NULL && ukuran > 0) {
                    snprintf(output, ukuran, "%s", buffer);
                }
                selesai = true;
                break;
        }
    } while (!selesai);
}

//Body Modul Prosedur Input Nomor Telepon
/**{Deskripsi: Prosedur membaca dan memvalidasi nomor telepon pelanggan
I.S.: Nomor telepon pelanggan belum terbaca dan tervalidasi
F.S.: Nomor telepon pelanggan sudah terbaca dan tervalidasi}**/
void inputNoTelpPelanggan(char *output, size_t ukuran) {
    bool selesai = false;
    char buffer[128];

    do {
        bool terpotong = false;
        buffer[0] = '\0';

        printf("Nomor telepon: ");
        if (fgets(buffer, (int)sizeof(buffer), stdin) != NULL) {
            size_t panjangTeks = strlen(buffer);
            if (panjangTeks > 0 && buffer[panjangTeks - 1] == '\n') {
                buffer[panjangTeks - 1] = '\0';
                if (panjangTeks > 1 && buffer[panjangTeks - 2] == '\r') {
                    buffer[panjangTeks - 2] = '\0';
                }
            } else {
                terpotong = true;
                bersihkanBuffer();
            }
        } else {
            buffer[0] = '\0';
        }

        if (terpotong) {
            printf("Nomor telepon tidak valid. Nomor telepon harus diisi dengan minimal 10 digit angka dan\n maksimal 13 digit angka. Silakan input ulang!\n");
            continue;
        }

        int valid = validasiNoTelp(buffer);
        switch (valid) {
            case 1:
                printf("Nomor telepon tidak valid. Nomor telepon harus diisi dengan minimal 10 digit angka dan\n maksimal 13 digit angka. Silakan input ulang!\n");
                break;
            case 2:
                printf("Nomor telepon tidak valid. Nomor telepon hanya boleh mengandung angka 0-9, tanpa huruf,\n spasi, tanda baca, dan simbol apa pun. Silakan input ulang!\n");
                break;
            case 3:
                printf("Nomor telepon tidak valid. Nomor telepon harus diawali angka nol. Silakan input ulang!\n");
                break;
            case 4:
                if (output != NULL && ukuran > 0) {
                    snprintf(output, ukuran, "%s", buffer);
                }
                selesai = true;
                break;
        }
    } while (!selesai);
}

//Body Modul Fungsi Input Berat Cucian
/**{Deskripsi: Fungsi mengembalikan nilai integer yang merepresentasikan berat cucian}**/
int inputBeratCucian(void) {
    char teksBerat[32];
    bool selesai = false;
    int berat = 0;
    do {
        printf("Berat (kg): ");
        if (fgets(teksBerat, sizeof(teksBerat), stdin) != NULL) {
            size_t panjangTeks = strlen(teksBerat);
            if (panjangTeks > 0 && teksBerat[panjangTeks - 1] == '\n') {
                teksBerat[panjangTeks - 1] = '\0';
            } else {
                bersihkanBuffer();
            }
        } else {
            teksBerat[0] = '\0';
        }
        int valid = validasiBeratCucian(teksBerat);
        switch (valid) {
            case 1:
                printf("Berat cucian tidak valid. Berat harus diisi dengan bilangan bulat positif, minimal 1 kg\n dan maksimal 1000 kg. Silakan input ulang!\n");
                break;
            case 2:
                printf("Berat tidak valid. Berat hanya boleh mengandung bilangan bulat positif, tanpa huruf,\n spasi, tanda baca, dan simbol apa pun. Silakan input ulang!\n");
                break;
            case 3:
                printf("Berat tidak valid. Berat tidak boleh diawali angka\n nol. Silakan input ulang!\n");
                break;
            case 4:
                berat = (int)strtol(teksBerat, NULL, 10);
                selesai = true;
                break;
        }
    } while (!selesai);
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
    if (nama == NULL || nama[0] == '\0') {
        return 1; // kosong / NULL
    }

    size_t panjang = strlen(nama);
    if (nama[0] == ' ' || nama[panjang - 1] == ' ') {
        return 2; // spasi di awal atau akhir
    }

    if (panjang > 15) {
        return 1; // melebihi batas maksimal 15 karakter (termasuk spasi)
    }

    int jumlahHuruf = 0;
    for (size_t i = 0; i < panjang; i++) {
        unsigned char karakter = (unsigned char)nama[i];

        if (karakter == ' ') {
            if (i + 1 < panjang && (unsigned char)nama[i + 1] == ' ') {
                return 2; // dua spasi berurutan
            }
        } else if ((karakter >= 'A' && karakter <= 'Z') ||
                   (karakter >= 'a' && karakter <= 'z')) {
            jumlahHuruf++;
        } else {
            return 3; // angka, simbol, tanda baca, '|', '\r', '\n', dll.
        }
    }

    if (jumlahHuruf < 3) {
        return 1; // kurang dari 3 huruf
    }

    return 4; // valid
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
    if (noTelp[0] != '0') {
        return 3;
    }
    if (panjang < 10 || panjang > 13) {
        return 1;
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
int validasiBeratCucian(const char *berat) {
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
    char *akhirBaca = NULL;
    long nilai = strtol(berat, &akhirBaca, 10);
    if (akhirBaca == berat || *akhirBaca != '\0' || nilai < 1 || nilai > 1000) {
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
    else {
        return false;
    }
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
    char teksBerat[16];
    snprintf(teksBerat, sizeof(teksBerat), "%d", trx.berat);
    if (validasiBeratCucian(teksBerat) != 4) {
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
    memset(trxTemp, 0, sizeof(*trxTemp));
    if (salinan[0] == '\0') {
        return;
    }
    pisahkanField(salinan, trxTemp->id, trxTemp->nama, trxTemp->noTelp, &trxTemp->layanan, &trxTemp->berat, &trxTemp->biaya, &trxTemp->status, &trxTemp->metodePengantaran);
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
    }
    id[0] = '\0';
    nama[0] = '\0';
    noTelp[0] = '\0';
    *layanan = 0;
    *berat = 0;
    *biaya = 0L;
    *status = 0;
    *metodePengantaran = 0;
    char kolom[8][64];
    for (int k = 0; k < 8; k++) {
        kolom[k][0] = '\0';
    }
    int indeksKolom = 0;
    int indeksHuruf = 0;
    int jumlahPipe = 0;
    for (int i = 0; baris[i] != '\0'; i++) {
        char karakter = baris[i];
        if (karakter == '|') {
            kolom[indeksKolom][indeksHuruf] = '\0';
            jumlahPipe++;
            indeksKolom++;
            indeksHuruf = 0;
            if (indeksKolom >= 8) {
                return;
            }
        } else {
            if (indeksHuruf < 63) {
                kolom[indeksKolom][indeksHuruf] = karakter;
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
    int okBerat = sscanf(kolom[4], "%d%15s", berat, sisa);
    int okBiaya = sscanf(kolom[5], "%ld%15s", biaya, sisa);
    int okStatus = sscanf(kolom[6], "%d%15s", status, sisa);
    int okMetode = sscanf(kolom[7], "%d%15s", metodePengantaran, sisa);
    if (okLayanan != 1 || okBerat != 1 || okBiaya != 1 || okStatus != 1 || okMetode != 1) {
        id[0] = '\0';
        *layanan = 0;
        *berat = 0;
        *biaya = 0L;
        *status = 0;
        *metodePengantaran = 0;
    }
}

//Rania
//Body Modul Fungsi Cari Indeks ID dan Status
/**{Deskripsi: Fungsi mengembalikan nilai indeks berdasarkan ID dan status awal}**/
int cariIndeksByIDDanStatus(const Transaksi dataTransaksi[], int jumlahData, const char *idTarget, int statusAwal) {
    int i;
    for (i = 0; i < jumlahData; i++) {
        if (strcmp(dataTransaksi[i].id, idTarget) == 0 && dataTransaksi[i].status == statusAwal) {
            return i;
        }
    }
    return -1;
}

//Body Modul Fungsi Validasi Status Baru
/**{Deskripsi: Fungsi mengembalikan nilai boolean untuk validasi status baru yang diinput}**/
bool validasiStatusBaru(int statusBaru, int statusSaatIni) {
    if (statusBaru >= 1 && statusBaru <= 4 && statusBaru != statusSaatIni) {
        return true;
    } else {
        return false;
    }
}

//Body Modul Fungsi Input Status Baru
/**{Deskripsi: Fungsi mengembalikan nilai integer untuk status baru yang diinput}**/
int inputStatusBaru(int statusSaatIni) {
    int statusBaru;
    bool selesai = false;
    bool valid;
    printf("\nPilih status baru:\n");
    printf("  [1] Diterima\n");
    printf("  [2] Diproses\n");
    printf("  [3] Siap Diambil/Diantar\n");
    printf("  [4] Selesai\n\n");
    do {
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

//Body Modul Fungsi Menu Lanjut Update Status
/**{Deskripsi: Fungsi mengembalikan nilai boolean untuk menentukan kelanjutan update status}**/
bool menuLanjutUpdateStatusAwal(const char *namaStatusAwal) {
    bool ulangi = false, selesai = false;
    int pilihan;
    printf("=============================================================================================================================\n\n");
    printf("[1] Update status transaksi lain dengan status awal %s\n", namaStatusAwal);
    printf("[2] Kembali ke halaman sebelumnya\n\n");
    do {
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
    } while (selesai == false);
    return ulangi;
}

//Body Modul Fungsi Ambil Nama Status
/**{Deskripsi: Fungsi mengembalikan nilai string untuk nama status berdasarkan kode status}**/
const char *getNamaStatus(int kodeStatus) {
    switch (kodeStatus) {
        case 1: return "Diterima";
        case 2: return "Diproses";
        case 3: return "Siap Diambil/Diantar";
        case 4: return "Selesai";
        default: return "Tidak Diketahui";
    }
}

//Body Modul Prosedur Tampil Menu
/**{Deskripsi: prosedur menampilkan menu utama program laundry
I.S.: Layar masih kosong tanpa opsi apapun untuk memulai program laundry
F.S.: Layar menampilkan menu utama program laundry}**/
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

//Body Modul Prosedur Tampil Input Pilihan Menu
/**{Deskripsi: prosedur menampilkan opsi pilihan menu yang dapat dipilih
I.S.: Layar belum memberikan apa yang bisa dimasukkan oleh pengguna untuk memilih opsi
F.S.: Layar menampilkan opsi pilihan menu dengan angka yang dapat diketik ulang berdasarkan keinginan pengguna}**/
void tampilInputPilihanMenu(void) {
    printf("Masukkan pilihan menu [1/2/3/4/5/6/7]: ");
}

//Body Modul Prosedur Baca Pilihan Menu
/**{Deskripsi: prosedur untuk membaca input pilihan menu dari pengguna berbasis integer
I.S.: Layar belum bisa membaca input pilihan menu dari pengguna
F.S.: Layar sudah bisa membaca input pilihan menu dari pengguna}**/
void readPilihanMenu(int *pilihan) {
    scanf("%d", pilihan);
    bersihkanBuffer();
}

//Body Modul Prosedur Pesan Kegagalan
/**{Deskripsi: prosedur pesan kegagalan apabila input pilihan menu tidak valid
I.S.: Ketika ada kesalahan input dari pengguna, layar belum menampilkan pesan kesalahan
F.S.: Layar menampilkan pesan kesalahan ketika terjadi kesalahan input}**/
void printPesanKegagalan(void) {
    printf("\nPilihan menu tidak valid. Silahkan input ulang.\n");
}

//Body Modul Prosedur Bersihkan Layar
/**{Deskripsi: prosedur untuk membersihkan layar terminal
I.S.: Layar terminal masih menampilkan teks sebelumnya
F.S.: Layar terminal sudah kosong dan siap digunakan untuk menampilkan informasi baru}**/
void clearScreen(void) {
    printf("\033[2J\033[H");
    fflush(stdout);
}

//Body Modul Prosedur Keluar Program
/**{Deskripsi: prosedur untuk menutup program laundry dengan pesan penutup
I.S.: Program masih berjalan dan menampilkan menu utama
F.S.: Program laundry ditutup dengan pesan penutup}**/
void keluarProgram(void) {
    clearScreen();
    printf("=============================================================================================================================\n");
    printf("------------------------------------------------------ SESI SELESAI ---------------------------------------------------------\n");
    printf("=============================================================================================================================\n");
    printf("Terima kasih telah menggunakan program!\n");
    printf("=============================================================================================================================\n");
}

//Body Modul Prosedur Update Status Transaksi
/**{Deskripsi: prosedur untuk menampilkan submenu update status transaksi, membaca pilihan status awal dari pengguna, lalu memanggil prosesUpdatePerStatusAwal sesuai pilihan tersebut hingga pengguna memilih kembali
I.S.: Submenu update status belum ditampilkan dan pengguna belum memilih status awal transaksi
F.S.: Pengguna telah memilih kembali (0) dan program kembali ke menu utama; status transaksi yang dipilih pengguna (jika ada) sudah terupdate}**/
void updateStatusTransaksi(Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
    int pilihanStatus;
    bool selesaiSubmenu = false;
    do {
        clearScreen();
        tampilSubmenuUpdateStatus();
        do {
            printf("Pilihan [1/2/3/4/0]: ");
            scanf("%d", &pilihanStatus);
            bersihkanBuffer();
            if (pilihanStatus < 0 || pilihanStatus > 4) {
                printf("[!] Pilihan tidak valid (diisi 1/2/3/4/0), silakan input ulang!\n\n");
            }
        } while (pilihanStatus < 0 || pilihanStatus > 4);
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
    } while (selesaiSubmenu == false);
}

//Body Modul Prosedur Proses Update per Status Awal
/**{Deskripsi: prosedur untuk menampilkan daftar transaksi berdasarkan status awal, membaca ID transaksi dan status baru dari pengguna, lalu mengubah status transaksi tersebut serta menyimpannya ke file
I.S.: Transaksi dengan status awal yang dipilih belum diubah statusnya
F.S.: Status transaksi yang dipilih sudah berubah menjadi status baru, data tersimpan ke file, dan rekapitulasi diperbarui jika status Selesai terlibat; jika pengguna membatalkan atau tidak ada data, data tidak berubah}**/
void prosesUpdatePerStatusAwal(Transaksi dataTransaksi[], int jumlahData, int statusAwal, Rekapitulasi *rekapSelesai) {
    char namaStatusAwal[21];
    bool updateLagi = true;
    bool batalKeSebelumnya;
    int jumlahCocok, idxTarget, statusLama, statusBaru;
    char idTarget[10];
    strcpy(namaStatusAwal, getNamaStatus(statusAwal));
    do {
        batalKeSebelumnya = false;
        idxTarget = -1;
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
            updateLagi = false;
        } else {
            hitungTransaksiByStatus(dataTransaksi, jumlahData, statusAwal, &jumlahCocok);
            if (jumlahCocok == 0) {
                printf("[!] Belum ada data transaksi dengan status \"%s\"!\n", namaStatusAwal);
                printf("Total Transaksi: 0\n\n");
                printf("=============================================================================================================================\n\n");
                printf("[1] Kembali ke halaman sebelumnya\n\n");
                bacaPilihanMenuKembali();
                updateLagi = false;
            } else {
                tampilTabelTransaksiByStatus(dataTransaksi, jumlahData, statusAwal, &jumlahCocok);
                do {
                    printf("Pilih ID transaksi yang ingin diupdate statusnya [Contoh: L001, 0 untuk kembali ke halaman sebelumnya]: ");
                    scanf("%9s", idTarget);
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
                } while (batalKeSebelumnya == false && idxTarget == -1);
                if (batalKeSebelumnya == false) {
                    statusLama = dataTransaksi[idxTarget].status;
                    printf("\nTransaksi terpilih: %s - %s (Status saat ini: %s)\n", dataTransaksi[idxTarget].id, dataTransaksi[idxTarget].nama, getNamaStatus(statusLama));
                    statusBaru = inputStatusBaru(statusLama);
                    dataTransaksi[idxTarget].status = statusBaru;
                    simpanDataKeFile(dataTransaksi, jumlahData);
                    if (statusBaru == 4 || statusLama == 4) {
                        hitungRekapitulasiSelesai(dataTransaksi, jumlahData, rekapSelesai);
                    }
                    updateLagi = menuLanjutUpdateStatusAwal(namaStatusAwal);
                }
            }
        }
    } while (updateLagi == true);
}

//Body Modul Prosedur Submenu Update Status
/**{Deskripsi: prosedur menampilkan submenu update status transaksi
I.S.: Layar belum menampilkan submenu update status transaksi
F.S.: Layar sudah menampilkan submenu update status transaksi}**/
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

//Body Modul Prosedur Hitung Transaksi per Status
/**{Deskripsi: prosedur menghitung jumlah transaksi berdasarkan status target
I.S.: Jumlah transaksi belum dihitung
F.S.: Jumlah transaksi berdasarkan status target telah dihitung}**/
void hitungTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
    int i;
    *jumlahCocok = 0;
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].status == statusTarget) {
            (*jumlahCocok)++;
        }
    }
}

//Body Modul Prosedur Tabel Transaksi per Status
/**{Deskripsi: prosedur menampilkan tabel transaksi berdasarkan status target
I.S.: Tabel transaksi belum ditampilkan
F.S.: Tabel transaksi berdasarkan status target telah ditampilkan}**/
void tampilTabelTransaksiByStatus(const Transaksi dataTransaksi[], int jumlahData, int statusTarget, int *jumlahCocok) {
    int i;
    *jumlahCocok = 0;
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
    printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].status == statusTarget) {
            (*jumlahCocok)++;
            tampilBarisTabelTransaksi(dataTransaksi[i]);
        }
    }
}

//Body Modul Prosedur Pilihan Menu Kembali
/**{Deskripsi: prosedur membaca input pilihan menu kembali
I.S.: Layar belum menampilkan opsi untuk kembali ke menu sebelumnya
F.S.: Layar menampilkan opsi untuk kembali ke menu sebelumnya}**/
void bacaPilihanMenuKembali(void) {
    int pilihan;
    bool selesai = false;
    do {
        printf("Pilihan [1]: ");
        scanf("%d", &pilihan);
        bersihkanBuffer();
        if (pilihan == 1) {
            selesai = true;
        } else {
            printf("[!] Pilihan menu tidak valid, silahkan input ulang!\n");
        }
    } while (selesai == false);
}

//Body Modul Prosedur Baris Tabel Transaksi
/**{Deskripsi: prosedur menampilkan baris tabel transaksi
I.S.: Baris tabel transaksi belum ditampilkan
F.S.: Baris tabel transaksi telah ditampilkan}**/
void tampilBarisTabelTransaksi(Transaksi trx) {
    char namaLayanan[20];
    char namaStatus[21];
    char namaMetode[20];
    strcpy(namaLayanan, getNamaLayanan(trx.layanan));
    strcpy(namaStatus, getNamaStatus(trx.status));
    strcpy(namaMetode, getNamaMetodePengantaran(trx.metodePengantaran));
    printf("%-4s | %-15s | %-13s | %-12s | %-11d | %-11ld | %-20s | %s\n",
        trx.id,
        trx.nama,
        trx.noTelp,
        namaLayanan,
        trx.berat,
        trx.biaya,
        namaStatus,
        namaMetode);
}

//Body Modul Prosedur Hitung Rekapitulasi Selesai
/**{Deskripsi: prosedur menghitung rekapitulasi transaksi selesai
I.S.: Jumlah transaksi selesai belum dihitung
F.S.: Jumlah transaksi selesai telah dihitung}**/
void hitungRekapitulasiSelesai(const Transaksi dataTransaksi[], int jumlahData, Rekapitulasi *rekapSelesai) {
    int i;
    rekapSelesai->totalTransaksiSelesai = 0;
    rekapSelesai->totalTransaksiDiskon = 0;
    rekapSelesai->totalBeratSelesai = 0;
    rekapSelesai->totalPendapatanSelesai = 0;
    for (i = 0; i < jumlahData; i++) {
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

//Body Modul Prosedur Lihat Rekapitulasi Selesai
/**{Deskripsi: prosedur menampilkan rekapitulasi transaksi selesai
I.S.: Rekapitulasi transaksi selesai belum ditampilkan
F.S.: Rekapitulasi transaksi selesai telah ditampilkan}**/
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
        for (i = 0; i < jumlahData; i++) {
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

//Body Modul Prosedur Ringkasan Rekapitulasi
/**{Deskripsi:Prosedur menampilkan ringkasan dari rekapitulasi yang berisikan total dari transaksi, transaksi setelah diskon, berat transaksi, dan total pendapatan. 
I.S.: Ringkasan rekapitulasi transaksi selesai belum ditampilkan
F.S.: Ringkasan rekapitulasi transaksi selesai telah ditampilkan}**/
void tampilRingkasanRekapitulasiSelesai(Rekapitulasi rekapSelesai) {
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("Total Transaksi Selesai: %d\n", rekapSelesai.totalTransaksiSelesai);
    printf("Total Transaksi dengan Diskon: %d\n", rekapSelesai.totalTransaksiDiskon);
    printf("Total Berat Transaksi Selesai: %d kg\n", rekapSelesai.totalBeratSelesai);
    printf("Total Pendapatan dari Transaksi Selesai: Rp %ld\n", rekapSelesai.totalPendapatanSelesai);
    printf("-----------------------------------------------------------------------------------------------------------------------------\n\n");
}

//Sayyida
//Body Modul Fungsi Ambil Tarif Layanan
/**{Deskripsi: Fungsi mengembalikan tarif per kg sesuai kode layanan (1 = 5000, 2 = 7000, 3 = 10000, selain itu 0)}**/
int getTarifLayanan(int kodeLayanan) {
    switch (kodeLayanan) {
        case 1: return 5000;
        case 2: return 7000;
        case 3: return 10000;
        default: return 0;
    }
}

//Body Modul Fungsi Hitung Diskon
/**{Deskripsi: Fungsi mengembalikan nilai potongan diskon 10% dari biaya awal jika berat > 5 kg, selain itu 0}**/
long hitungDiskon(int berat, long biayaAwal) {
    if (berat > 5) {
        return (biayaAwal * 10) / 100;
    } else {
        return 0;
    }
}

//Body Modul Fungsi Hitung Biaya
/**{Deskripsi: Fungsi mengembalikan biaya akhir (biaya awal dikurangi diskon); biaya awal dan diskon juga dikirim lewat parameter}**/
long hitungBiaya(int kodeLayanan, int berat, long *biayaAwal, long *diskon, long *biayaBayar) {
    int tarif = 0;
    long biayaAkhir = 0;

    tarif = getTarifLayanan(kodeLayanan);
    *biayaAwal = (long)tarif * berat;
    *diskon = hitungDiskon(berat, *biayaAwal);
    biayaAkhir = *biayaAwal - *diskon;
    *biayaBayar = biayaAkhir;
    return biayaAkhir;
}

//Body Modul Fungsi Validasi Layanan Cuci
/**{Deskripsi: Fungsi mengembalikan true jika kode layanan bernilai 1..3, selain itu false}**/
bool validasiLayananCuci(int kode) {
    if (kode < 1 || kode > 3) {
        return false;
    } else {
        return true;
    }
}

//Body Modul Fungsi Validasi Metode Pengantaran
/**{Deskripsi: Fungsi mengembalikan true jika kode metode pengantaran bernilai 1..2, selain itu false}**/
bool validasiMetodePengantaran(int kode) {
    if (kode < 1 || kode > 2) {
        return false;
    } else {
        return true;
    }
}

//Body Modul Fungsi Ambil Nama Layanan
/**{Deskripsi: Fungsi mengembalikan nama layanan sesuai kode layanan}**/
const char *getNamaLayanan(int kodeLayanan) {
    switch (kodeLayanan) {
        case 1: return "Cuci Kering";
        case 2: return "Cuci Setrika";
        case 3: return "Express";
        default: return "Tidak Diketahui";
    }
}

//Body Modul Fungsi Ambil Nama Metode Pengantaran
/**{Deskripsi: Fungsi mengembalikan nama metode pengantaran sesuai kode metode}**/
const char *getNamaMetodePengantaran(int kodeMetode) {
    switch (kodeMetode) {
        case 1: return "Ambil Sendiri";
        case 2: return "Antar Jemput";
        default: return "Tidak Diketahui";
    }
}

//Body Modul Fungsi Input Layanan Cuci
/**{Deskripsi: Fungsi mengembalikan kode layanan (1..3) yang sudah valid hasil input pengguna}**/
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

//Body Modul Fungsi Input Metode Pengantaran
/**{Deskripsi: Fungsi mengembalikan kode metode pengantaran (1..2) yang sudah valid hasil input pengguna}**/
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

//Body Modul Prosedur Lihat Seluruh Transaksi
/**{Deskripsi: Prosedur menampilkan seluruh data transaksi dalam bentuk tabel beserta total transaksi
   I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
   F.S.: Seluruh transaksi (atau pesan data kosong) tampil di layar dan pengguna kembali ke halaman sebelumnya}**/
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
            tampilBarisTabelTransaksi(dataTransaksi[i]);
        }
        printf("-----------------------------------------------------------------------------------------------------------------------------\n");
        printf("Total Transaksi: %d\n\n", jumlahData);
    }
    printf("=============================================================================================================================\n\n");
    printf("[1] Kembali ke halaman sebelumnya\n\n");
    bacaPilihanMenuKembali();
}

//Body Modul Prosedur Lihat Transaksi per Layanan
/**{Deskripsi: Prosedur menampilkan submenu filter layanan dan memproses pilihan layanan sampai pengguna memilih kembali
I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
F.S.: Pengguna kembali ke halaman sebelumnya setelah memilih 0}**/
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
                printf("\n[!] Pilihan tidak valid (diisi 1/2/3/0), silakan input ulang!\n\n");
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

//Body Modul Prosedur Submenu Filter Layanan
/**{Deskripsi: Prosedur menampilkan judul dan daftar pilihan filter layanan
I.S.: Layar belum menampilkan submenu filter layanan
F.S.: Submenu filter layanan tampil di layar}**/
void tampilSubmenuFilterLayanan(void) {
    printf("=============================================================================================================================\n");
    printf("----------------------------------------------- FILTER TRANSAKSI PER LAYANAN ------------------------------------------------\n");
    printf("=============================================================================================================================\n\n");
    printf("[1] Cuci Kering\n");
    printf("[2] Cuci Setrika\n");
    printf("[3] Express\n");
    printf("[0] Kembali ke halaman sebelumnya\n\n");
}

//Body Modul Prosedur Proses Lihat per Layanan
/**{Deskripsi: Prosedur menampilkan halaman daftar transaksi untuk satu jenis layanan (tabel atau pesan data kosong)
I.S.: kodeLayanan bernilai 1..3, dataTransaksi berisi jumlahData transaksi
F.S.: Halaman transaksi layanan tampil di layar dan pengguna kembali ke submenu filter layanan}**/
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
    if (kodeLayanan == 1) {
        printf("--------------------------------------------------- LAYANAN > %s ---------------------------------------------------\n", namaKapital);
    } else if (kodeLayanan == 2) {
        printf("---------------------------------------------------- LAYANAN > %s -------------------------------------------------\n", namaKapital);
    } else {
        printf("---------------------------------------------------- LAYANAN > %s ------------------------------------------------------\n", namaKapital);
    }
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

//Body Modul Prosedur Hitung Transaksi per Layanan
/**{Deskripsi: Prosedur menghitung banyaknya transaksi yang memiliki layanan sesuai kodeLayanan
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: jumlahCocok berisi banyaknya transaksi dengan layanan kodeLayanan}**/
void hitungTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].layanan == kodeLayanan) {
            (*jumlahCocok)++;
        }
    }
}

//Body Modul Prosedur Tabel Transaksi per Layanan
/**{Deskripsi: Prosedur menampilkan tabel transaksi yang layanannya sesuai kodeLayanan beserta total transaksinya
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: Tabel transaksi layanan kodeLayanan tampil di layar, jumlahCocok berisi banyaknya baris yang ditampilkan}**/
void tampilTabelTransaksiByLayanan(const Transaksi dataTransaksi[], int jumlahData, int kodeLayanan, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
    printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].layanan == kodeLayanan) {
            tampilBarisTabelTransaksi(dataTransaksi[i]);
            (*jumlahCocok)++;
        }
    }
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("Total Transaksi: %d\n\n", *jumlahCocok);
}

//Body Modul Prosedur Lihat Transaksi per Metode Pengantaran
/**{Deskripsi: Prosedur menampilkan submenu filter metode pengantaran dan memproses pilihan sampai pengguna memilih kembali
I.S.: dataTransaksi berisi jumlahData transaksi (bisa kosong)
F.S.: Pengguna kembali ke halaman sebelumnya setelah memilih 0}**/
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
                printf("\n[!] Pilihan tidak valid (diisi 1/2/0), silakan input ulang!\n\n");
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

//Body Modul Prosedur Submenu Filter Metode Pengantaran
/**{Deskripsi: Prosedur menampilkan judul dan daftar pilihan filter metode pengantaran
I.S.: Layar belum menampilkan submenu filter metode pengantaran
F.S.: Submenu filter metode pengantaran tampil di layar}**/
void tampilSubmenuFilterMetodePengantaran(void) {
    printf("=============================================================================================================================\n");
    printf("----------------------------------------- FILTER TRANSAKSI PER METODE PENGANTARAN -------------------------------------------\n");
    printf("=============================================================================================================================\n\n");
    printf("[1] Ambil Sendiri\n");
    printf("[2] Antar Jemput\n");
    printf("[0] Kembali ke halaman sebelumnya\n\n");
}

//Body Modul Prosedur Proses Lihat per Metode Pengantaran
/**{Deskripsi: Prosedur menampilkan halaman daftar transaksi untuk satu metode pengantaran (tabel atau pesan data kosong)
I.S.: kodeMetode bernilai 1..2, dataTransaksi berisi jumlahData transaksi
F.S.: Halaman transaksi metode pengantaran tampil di layar dan pengguna kembali ke submenu filter metode}**/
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
    if (kodeMetode == 1) {
        printf("--------------------------------------------- METODE PENGANTARAN > %s --------------------------------------------\n", namaKapital);
    } else {
        printf("--------------------------------------------- METODE PENGANTARAN > %s ---------------------------------------------\n", namaKapital);
    }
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

//Body Modul Prosedur Hitung Transaksi per Metode Pengantaran
/**{Deskripsi: Prosedur menghitung banyaknya transaksi yang memiliki metode pengantaran sesuai kodeMetode
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: jumlahCocok berisi banyaknya transaksi dengan metode pengantaran kodeMetode}**/
void hitungTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].metodePengantaran == kodeMetode) {
            (*jumlahCocok)++;
        }
    }
}

//Body Modul Prosedur Tabel Transaksi per Metode Pengantaran
/**{Deskripsi: Prosedur menampilkan tabel transaksi yang metode pengantarannya sesuai kodeMetode beserta total transaksinya
I.S.: dataTransaksi berisi jumlahData transaksi, jumlahCocok sembarang
F.S.: Tabel transaksi metode kodeMetode tampil di layar, jumlahCocok berisi banyaknya baris yang ditampilkan}**/
void tampilTabelTransaksiByMetodePengantaran(const Transaksi dataTransaksi[], int jumlahData, int kodeMetode, int *jumlahCocok) {
    int i;

    *jumlahCocok = 0;
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("ID   | Nama Pelanggan  | Nomor Telepon | Layanan      | Berat (kg)  | Biaya (Rp)  | Status               | Metode Pengantaran\n");
    printf("-----+-----------------+---------------+--------------+-------------+-------------+----------------------+-------------------\n");
    for (i = 0; i < jumlahData; i++) {
        if (dataTransaksi[i].metodePengantaran == kodeMetode) {
            tampilBarisTabelTransaksi(dataTransaksi[i]);
            (*jumlahCocok)++;
        }
    }
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("Total Transaksi: %d\n\n", *jumlahCocok);
}
