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
   
