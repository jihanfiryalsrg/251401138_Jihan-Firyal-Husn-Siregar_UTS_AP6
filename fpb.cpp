#include <iostream>
using namespace std;

int main() {
    int a, b;  //deklarasi variabel
    cout << "Masukkan dua bilangan : ";  //user input dua bilangan
    cin >> a >> b;  //membaca inputan user

    while (a != b) {  //looping selama a dan b tidak sama
        if (a > b) {  //jika a lebih besar dari b, maka a - b
            a = a - b;  //jika a < b, maka b - a
        } else {  //
            b = b - a;  //jika a > b, maka a - b
        }
    }

    cout << "FPB nya adalah : " << a << endl;  //menampilkan hasil FPB

    return 0;
}