
#include <iostream>
using namespace std;

// Fungsi menghitung luas lingkaran
float luas(float r) {
    return 3.14 * r * r;
}

// Fungsi menghitung keliling lingkaran
float keliling(float r) {
    return 2 * 3.14 * r;
}

int main() {
    float r;

    cout << "Masukkan jari-jari lingkaran: ";
    cin >> r;

    cout << "Luas lingkaran = " << luas(r) << endl;
    cout << "Keliling lingkaran = " << keliling(r) << endl;

    return 0;
}

