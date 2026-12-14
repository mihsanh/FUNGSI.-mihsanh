/* ------------------------------ */
/* Variabel Eksternal atau Global */
/* ------------------------------ */
#include<iostream>
using namespace std;
int a = 6; //--> deklarasi variabel eksternal
void lokal();
int main()
{
 cout<<"Penggunaan Variabel Eksternal"<<endl;
 cout<<"\nNilai didalam funsi main() = : "<<a;
 lokal(); //--> pemanggilan fungsi local
 cout<<"\nNilai Setelah penggilan fungsi local() = ";
 cout<<a;
}
void lokal()
{
 a+=10;
}

