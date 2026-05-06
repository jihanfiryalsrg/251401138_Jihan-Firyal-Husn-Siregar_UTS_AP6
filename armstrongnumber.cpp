#include <iostream>
using namespace std;

int main() {
    int a, temp, digit, sum, digits, val, b, c, divisor;  // variabel 

    cout << "Masukkan angka  : ";  //user input angka
    cin >> a;

    temp = a;  // menghitung jumlah digit
    digits = 0;
    while (temp != 0) {  // menghitung jumlah digit dengan membagi temp dengan 10 hingga temp menjadi 0
        digits++;  // increment jumlah digit
        temp /= 10;  // update temp dengan membagi temp dengan 10 untuk menghilangkan digit terakhir
    }

    temp = a;  // menghitung jumlah pangkat digit
    sum = 0;  // reset sum untuk menghitung jumlah pangkat digit
    while (temp != 0) {  // menghitung pangkat digit dengan mengambil digit terakhir dari temp dan mengalikan digit tersebut dengan dirinya sendiri sebanyak jumlah digit, kemudian menambahkan hasilnya ke sum
        digit = temp % 10; // mengambil digit terakhir dari temp
        val = 1;  // reset val untuk menghitung pangkat digit
        for (c = 0; c < digits; c++) val *= digit;  // menghitung pangkat digit dengan mengalikan digit dengan dirinya sendiri sebanyak jumlah digit
        sum += val;  // menambahkan hasil pangkat digit ke sum
        temp /= 10;  // update temp dengan membagi temp dengan 10 untuk menghilangkan digit terakhir dan melanjutkan ke digit berikutnya
    }

    if (sum == a)
        cout << "Hasil : YES, " << a << " is an Armstrong Number";  // jika sum sama dengan a, maka a adalah Armstrong Number
    else
        cout << "Hasil : NO, " << a << " is not a Armstrong Number";   // jika sum tidak sama dengan a, maka a bukan Armstrong Number

    divisor = 1;  // menghitung divisor untuk menampilkan proses perhitungan pangkat digit
    for (b = 1; b < digits; b++) divisor *= 10;  // menghitung divisor dengan mengalikan 10 sebanyak jumlah digit - 1 untuk mendapatkan nilai divisor yang sesuai dengan jumlah digit

    temp = a;
    cout << "         ";  // menampilkan proses perhitungan pangkat digit dengan format yang sesuai
    for (b = 0; b < digits; b++) {  // loop untuk menampilkan setiap digit dan pangkatnya
        digit = temp / divisor;  // mengambil digit saat ini dengan membagi temp dengan divisor
        temp %= divisor;  // update temp dengan mengambil sisa pembagian temp dengan divisor untuk menghilangkan digit yang sudah diproses
        divisor /= 10;  // update divisor dengan membagi divisor dengan 10 untuk mempersiapkan divisor untuk digit berikutnya

        for (c = 0; c < digits; c++) {  // loop untuk menampilkan pangkat digit dengan format yang sesuai
            cout << digit;  // menampilkan digit saat ini
            if (c < digits - 1) cout << "*";  // jika c kurang dari jumlah digit - 1, tampilkan tanda perkalian untuk memisahkan faktor-faktor dalam pangkat digit
        }
        if (b < digits - 1) cout << " + ";  // jika b kurang dari jumlah digit - 1, tampilkan tanda tambah untuk memisahkan setiap pangkat digit dalam proses perhitungan
    }
    cout << " = " << sum << endl;  // menampilkan hasil akhir dari proses perhitungan pangkat digit yang telah dilakukan sebelumnya, yaitu sum, dengan format yang sesuai

    return 0;
}