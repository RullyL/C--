#include "iostream"

using namespace std;

int main(){
    // Algoritma Pencari Lingkaran Dan Keliling
    int jariJari;
    float phi = 3.14;
    float phi2 = 22/7;
    float luas;

    cout << "Masukkan jari-jari lingkaran: ";
    cin >> jariJari;
    // Cin == Console Input
    cout << "Keliling lingkaran adalah: " <<  2 * phi * jariJari << endl;
    cout << "Keliling lingkaran adalah: " <<  2 * phi2 * jariJari << endl;
    cout << "------------------------------------------------------------" << endl;
    luas = phi * jariJari * jariJari;
    cout << "Luas Lingkaran adalah: " << phi << " x " << jariJari << " x " << jariJari << " = "  <<  phi * jariJari * jariJari << endl;

    
    return 0;

}