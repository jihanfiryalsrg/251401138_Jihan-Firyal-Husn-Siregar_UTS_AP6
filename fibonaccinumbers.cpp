#include <iostream>
using namespace std;

int main() {
    int n;  //deklarasi variabel

    cout << "Masukkan bilangan : ";  //user input bilangan
    cin >> n;  //membaca inputan user

    long long fib = 0;  //deklarasi variabel untuk menyimpan hasil fibonacci

    if (n == 0) {  //jika n = 0, maka fib = 0
        fib = 0;  //jika n = 1, maka fib = 1
    } else if (n == 1) {  //jika n > 1, maka fib = fib(n-1) + fib(n-2)
        fib = 1;  //jika n > 1, maka fib = fib(n-1) + fib(n-2)
    } else {
        long long a = 0, b = 1;  //deklarasi variabel untuk menyimpan nilai fibonacci sebelumnya
        for (int i = 2; i <= n; i++) {  //looping untuk menghitung fibonacci dari 2 sampai n
            fib = a + b;  //menghitung fibonacci dengan menjumlahkan dua nilai sebelumnya
            a = b;  //mengupdate nilai a dengan nilai b
            b = fib;  //mengupdate nilai b dengan nilai fib yang baru dihitung
        }
    }

    cout << "Hasil : " << fib << endl;  //menampilkan hasil fibonacci

    return 0;
}