#include "iostream"

using namespace std;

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