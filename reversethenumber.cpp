#include <iostream>
using namespace std;

int main() {
    int a, b, c, d, e;  //deklarasi variabel

    cout << "Masukkan 5 angka :";  //user input 5 angka
    cin >> a >> b >> c >> d >> e;  //membaca inputan user

    cout << "Hasil : " << e << d << c << b << a;  //menampilkan hasil dengan urutan terbalik

    return 0;
}