#include "iostream"

using namespace std;

int main(){
    // Algoritma Pencari Volume dan Luas Permukaan Tabung 
    float phi = 3.14;
    float r, t, volume, luas_permukaan;

    cout << "------------------------------------------------------------" << endl;
    cout << "Masukkan Jari-jari (r): ";
    cin >> r;
    // cin untuk mengambil input dari user
    cout << "Masukkan Tinggi (t): ";
    cin >> t;

    volume = phi * r * r * t;
    cout << "Volume Tabung adalah: " << volume << endl;

    luas_permukaan = 2 * phi * r * (r + t);
    cout << "Luas Permukaan Tabung adalah: " << luas_permukaan << endl;
}