#include <iostream>
#include <iomanip>
using namespace std;

float potong(float pembelian) {
    if (pembelian < 1000000) {
        return 0;
    }
    else if (pembelian <= 5000000) {
        return pembelian * 0.20;
    }
    else {
        return pembelian * 0.35;
    }
}

int main() {
    float pembelian, diskon, total;

    cout << "Program Hitung Potongan" << endl;

    cout << "Besar pembelian barang Rp. ";
    cin >> pembelian;

    diskon = potong(pembelian);
    total = pembelian - diskon;

    cout << fixed << setprecision(0);

    cout << "Besar diskon yang diberikan Rp. " << diskon << endl;
    cout << "Besar harga yang harus dibayarkan Rp. " << total << endl;

    return 0;
}

