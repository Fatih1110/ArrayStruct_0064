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
   