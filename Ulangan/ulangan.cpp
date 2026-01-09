#include "iostream"

using namespace std;

// Program untuk pembuatan kasir sederhana yang terdiri dari 5 type data, 4 operator, if else, 2 operator perbandingan dan 2 gerbang logika dan ada swirch case
int main()
{
    // Deklarasi variabel
    string nama_barang;
    int kode, qty;
    float harga;
    double total;
    char member;
    cout << "Selamat Datang Di Kasir IndoAlfa" << endl;

    // Apa bliau punya member
    cout << "Apa anda punya member ? (y/n)" << endl;
    cin >> member;
    if (member != 'y' && member != 'n')
    {
        /* code */return 0;
    }
    

    // Pilih Barang
    cout << "Pilih barang berdasarkan codenya : " << endl;
    cout << "1. Indomie - 5000" << endl;
    cout << "2. Roti Aoka - 6200" << endl;
    cout << "3. Teh Botol Green Tea - 6200" << endl;
    cout << "4. Teh Botol Green Tea - 7200" << endl;
    cin >> kode;
    switch (kode)
    {
    case 1:
        nama_barang = "Indomie";
        harga = 5000;
        cout << nama_barang << " " << harga << endl;
        break;
    case 2:
        nama_barang = "Roti Aoka";
        harga = 6200;
        cout << nama_barang << " " << harga << endl;
        break;
    case 3:
        nama_barang = "Teh Botol Green Tea";
        harga = 7200;
        cout << nama_barang << " " << harga << endl;
        break;
    case 4:
        nama_barang = "Teh Botol Tea";
        harga = 7500;
        cout << nama_barang << " " << harga << endl;
        break;
    default:
        cout << "Kode yang anda masukan salah!" << endl;
        return 0;
    }

    // jumlah barang
    cout << "Berapa jumlah barang yang ingin anda beli : ";
    cin >> qty;

    // Hitung total
    total = harga * qty;

    // Cek member atau bukan
    if ((member == 'y' || member == 'Y') && total >= 20000)
    {
        cout << "Anda mendapatkan diskon 10%" << endl;
        total = harga * qty * 0.9;
    }
    else
    {
        cout << "Buat lah member makan anda akan mendapat diskon!!!" << endl;
    }

    cout << "_----- STRUK PEMBELIAN -----_ " << endl;
    cout << "Nama Barang   : " << nama_barang << endl;
    cout << "Harga Satuan  : " << harga << endl;
    cout << "Jumlah        : " << qty << endl;
    cout << "Total Bayar   : " << total << endl;

    return 0;
}