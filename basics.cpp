#include <iostream> //input-output stream

//using namespace std;

using std::cout;
using std::cin;
using std::string;
using std::endl;

int main(){
    //std::cin untuk input
    //std::cout untuk output
    int jumlahSKS;
    string namaMahasiswa;
    cout << "Masukkan nama mahasiswa: ";
    getline(cin, namaMahasiswa); //input sama spasi
    //std::cin >> namaMahasiswa; //input satu kata doang
    cout << "Masukkan jumlah SKS: ";
    cin >> jumlahSKS; //ini untuk input

    cout << endl << "Selamat datang, " << namaMahasiswa << endl;
    cout << "Jumlah SKS anda: " << jumlahSKS; //ini untuk output/print variabel


    return 0;
}
