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
    //deklarasi obyek dari struct orang
    orang mhs;
    //isi objek
    cout << "Nama Mahasiswa:" ;
    cin >> mhs.nama;
    cout << "Alamat Asal:";
    cin >> mhs.alamat.data;
    cout << "Kota Asal:";
    cin >> mhs.alamat.kota;
    cout << "Umur:";
    cin >> mhs.umur;
    cout << endl;
    //menampilkan isi obyek
    cout << "Nama : " << mhs.nama<<endl;
    cout << "Alamat : " << mhs.alamat.data<<endl;
    cout << "Kota : " << mhs.alamat.kota<<endl;
    cout << "Umur : " << mhs.umur<<endl;
}
