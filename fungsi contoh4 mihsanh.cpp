/* -------------------------- */
/* Penggunaan Fungsi return() */
/* -------------------------- */
#include<iostream>
using namespace std;
int tambah(int *c); //prototype fungsi tambah
int main()
{
 int a, b = 5;
 a = tambah(&b);
 cout<<"Nilai Setelah Pemanggilan Fungsi adalah "<<a;
}
int tambah(int *c) //fungsi tambah
{
 return(*c+=2);
}

