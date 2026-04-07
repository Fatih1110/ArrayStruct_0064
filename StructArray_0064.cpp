#include <iostream>
using namespace std;

struct DetailAlamat{
    string data;
    string kota;
};
struct orang{
    string nama;
    DetailAlamat alamat;
    int umur;
};
int main()
{
    //Deklarasi obyek dari struct orang
    orang mhs[5];
    //isi obyek 
    for (int i = 0; i < 5; i++)
    {
        cout << "Nama Mahasiswa : ";
        getline(cin, mhs[i].nama);
        cout << "Alamat Desa : ";
        getline(cin, mhs[i].alamat.data);
        cout << "Kota : ";
        getline(cin, mhs[i].alamat.kota);
        cout << "Umur : ";
        cin >> mhs[i].umur;
        cin.ignore();
    }
    cout << endl;
    //Menampilkan Isi Obyek
    for (int i = 0; i < 5; i++)
    {
        cout << "Nama :" << mhs[i].nama << endl;
        cout << "Desa :" << mhs[i].alamat.data << endl;
        cout << "Kota :" << mhs[i].alamat.kota << endl;
        cout << "Umur :" << mhs[i].umur << endl;
    }
}