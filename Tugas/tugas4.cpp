#include <iostream>
#include <string>
using namespace std;

int tugas1()
{
    for (int i = 1; i <= 5; i++)
    {
        for (int i = 1; i <= 10; i++)
        {
            cout << '|';
        }
        cout << endl;
    }
    return 0;
}
int tugas2()
{
    bool run = true;
    string input;
    int countLoop = 0;

    while (run)
    {
        cout << "Tekan y untuk keluar : ";
        cin >> input; // baca satu kata aja

        countLoop++;

        // cek huruf pertama dari input
        char huruf = input[0];

        if (huruf == 'y' || huruf == 'Y')
        {
            run = false;
        }
        else
        {
            cout << "Ngeyel kocak\n";
        }
    }

    cout << "\nPerulangan dilakukan sebanyak: " << countLoop << " kali\n";

    return 0;
}
int tugas3()
{
    int n;
    cout << "Masukkan jumlah baris: ";
    cin >> n;

    for (int i = 1; i <= n; ++i)
    { // buat tiap baris
        for (int j = 1; j <= i; ++j)
        { // ctak '|' sebanyak i kali
            cout << '|';
        }
        cout << '\n';
    }
    return 0;
}

int main()
{
    // tugas1();
    tugas2();
    // tugas3();
}