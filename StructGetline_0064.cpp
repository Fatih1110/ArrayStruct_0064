#include <iostream>
using namespace std;

struct DetailAlamat{
    string desa;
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
    orang mhs;
  