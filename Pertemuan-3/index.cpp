#include "iostream"

using namespace std;

int main()
{
    // string a ="a";
    // string b="b";
    // if (a == "a" || b == "b" ){
    //     cout << "Ini adalah kondisi true" << endl;
    // } else {
    //     cout << "Ini adalah kondisi false" << endl;
    // }

    int nilai;
    int absen;
    cout << "Masukan Nilai anda" << endl;
    std::cout << "MAsukan Absen anda" << std::endl;
    cin >> nilai;
    if (nilai >= 60)
    {
        if (nilai >= 80)
        {
            cout << "A" << endl;
        }
        else if (nilai >= 70)
        {
            cout << "B" << endl;
        }
        else if (nilai >= 60)
        {
            cout << "C" << endl;
        }
    }

    else
    {
        cout << "Ga lulus" << endl;
    }

    int umur;
    string ayah;
    cout << "Masukan Umur anda" << endl;
    cin >> umur;
    // if (umur >= 17)
    // {
    //     cout << "Hore" << endl;
    // }
    if (umur >= 17)
    {
        cout << "Siapa Ayah anda" << endl;
        cin >> ayah;
        if (ayah == "Ucup")
        {
            cout << "Halo tono anakuuuu" << endl;
        }
        else
        {
            cout << "Siapa Kamu nak" << endl;
        }
    }
    else
    {
        cout << "Hmmmmm" << endl;
    }
}