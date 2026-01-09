// lat 1

#include "iostream"

using namespace std;

int lat1()
{
    // Program login user  dan password dengan kondisi if ada 3 orang
    // 1. vip
    // 2. reguler
    // 3. diban
    string username;
    string password;

    cout << "Masukan Username Anda" << endl;
    cin >> username;
    cout << "Masukan Passwrd Anda" << endl;
    cin >> password;

    if (username == "Guest1" && password == "Guest1")
    {
        cout << "Halo pelanggan Regular Kami!!!" << endl;
    }
    else if (username == "Vip1" && password == "Vip1")
    {
        cout << "Halo Pelanggan Vip Kami!!!" << endl;
    }
    else
    {
        cout << "Anda Sudah Di ban" << endl;
    }
    return 0;
}

// lat 2

// if else dengan operator pembanding dan gerbang logika tema bebas ga boleh sama

int lat2()
{
    int jumlahApple;
    int jumlahAnggur;

    cout << "=== Program Ajak Budi Makan Buah ===" << endl;

    cout << "Tono punya berapa Apple? " ;
    cin >> jumlahApple;
    cout << "Tono punya berapa Anggur? ";
    cin >> jumlahAnggur;

    if (jumlahApple >= 1 && jumlahAnggur >= 1)
    {
        cout << "Tono punya dua-duanya, Budi seneng dan ngajak Tono makan bareng.";
    }
    else if (jumlahApple >= 1 || jumlahAnggur >= 1)
    {
        cout << "Tono cuma punya salah satu, Budi teteep ngajak Tono tapi suruh bawa lengkap lain kali.";
    }
    else
    {
        cout << "Tono nggak diajak Budi, karna Tono ga punya buah sama sekali.";
    }
    return 0;
}

int lat3(){
    string hari;
    int pilihan;


    cout << "PROGRAM RAMALAN NASI GORENG" << endl;
    cout << "Pilih hari untuk mengetahui ramalanmu:" << endl;
    cout << "1. Senin" << endl;
    cout << "2. Selasa" << endl;
    cout << "3. Rabu" << endl;
    cout << "4. Kamis" << endl;
    cout << "5. Jumat" << endl;
    cout << "6. Sabtu" << endl;
    cout << "7. Minggu" << endl;
    cout << "Masukkan pilihan (1-7): ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            cout << "Ramalan: Nasi gorengmu gosong" << endl;
            break;
        case 2:
            cout << "Ramalan: Kamu akan menemukan telur mata sapi yang berbentuk hati." << endl;
            break;
        case 3:
            cout << "Ramalan: Nasi gorengmu menatapmu balik" << endl;
            break;
        case 4:
            cout << "Ramalan: Saat kamu makan, sendokmu akan tertawa" << endl;
            break;
        case 5:
            cout << "Ramalan: Nasi gorengmu tiba-tiba berubah jadi mi instan" << endl;
            break;
        case 6:
            cout << "Ramalan: Kamu akan terinspirasi membuat nasi goreng rasa galaksi." << endl;
            break;
        case 7:
            cout << "Ramalan: Nasi gorengmu berbisik, ‘Libur dulu, deks.’" << endl;
            break;
        default:
            cout << "Ramalan gagal... mungkin kamu salah memasukkan angka." << endl;
            break;
    }

    cout << "Terima kasih telah berkonsultasi dengan peramal nasi goreng!" << endl;
    return 0;
}

int main()
{
    // lat1();
    // lat2();
    lat3();
}