#include "iostream"

using namespace std;

// __Procedure__
void iden(string nama, string npm, string moto)
{
    cout << "Nama : " << nama << endl;
    cout << "NPM : " << npm << endl;
    cout << "Moto : " << moto << endl;
}

void hasilVolume(int jari, double phi)
{
    cout << "Jari Jari nya adalah" << jari << endl;
    cout << "Phinya" << phi << endl;
    cout << "Hasilnya " << phi << " X " << jari << " X " << jari << " = " << phi * jari * jari << endl;
    return;
}

double luasPermukaan(int jari, double phi)
{
    double hasil = phi * jari * jari;
    cout << hasil << endl;
    return hasil;
}

// __Funtion__
int a = 5;
int b = 5;

int tambah()
{
    int hasil = a + b;
    return hasil;
}

double bagi(int x, int y)
{
    int hasil = x / y;
    return hasil;
}

string nama(string nama)
{
    return nama;
}

int main()
{
    hasilVolume(10, 3.14);
    cout << "_______" << endl;
    double phi;
    int jari;
    cout << "Phinya" << endl;
    cin >> phi;
    cout << "Jainya" << endl;
    cin >> jari;
    luasPermukaan(phi, jari);
}

// int main()
// {
//     // Procedure(Skumpilan perintah yang di kelompokan dalam satu kelompok)
//     // Function(Sama dengan proce tapi mengembalikan nilai)
//     // Parameter = Pendefinisian input dalam func / procedure

//     // Procedure
//     // string nama, npm, moto;

//     // iden(nama, npm, moto);

//     // Function
//     int x, y;
//     string name;
//     cout
//         << "Hasil Pertambahan : " << tambah() << endl;
//     cout << "Bilangan 1 : ";
//     cin >> x;
//     cout << "Bilangan 2 : ";
//     cin >> y;
//     cout << "Hasil pembagian dari " << x << " dan " << y << " Adalah " << bagi(x, y) << endl;
//     cout << "Siapa : ";
//     cin >> name;

//     cout << "Nama : " << nama(name);
//     return 0;
// }
