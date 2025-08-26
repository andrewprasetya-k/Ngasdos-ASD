#include <iostream>

using std::cout;
using std::cin;
using std::endl;

//fungsi void berbentuk prosedural, isi fungsi akan dibaca satu-per-satu
void penjumlahan(){
    int x, y;
    cout << "Masukkan nilai x: ";
    cin >> x;
    cout << "Masukkan nilai y: ";
    cin >> y;
    cout << "Hasil x+y = " << x+y;
}

//fungsi int mengembalikan nilai (fungsi pengurangan() akan menyimpan angka int, 
//sehingga membutuhkan variabel untuk menampung angkanya)
int pengurangan(){
    int x, y;
    cout << "Masukkan nilai x: ";
    cin >> x;
    cout << "Masukkan nilai y: ";
    cin >> y;
    return x-y;
}

//parameter void perlu berisi perintah untuk mengeluarkan output hasil perkalian
void perkalian(int x, int y){//fungsi perkalian  membutuhkan nilai x dan y
    cout << "Hasil x*y = " << x*y << endl;
}

//paramater int tidak perlu berisi perintah untuk mengeluarkan output. 
int pembagian(int x, int y){//fungsi pembagian membutuhkan nilai x dan y
    return x/y;//nilai x/y dikembalikan pada fungsi pembagian (fungsi akan menjadi int (bilangan bulat))
}

int main(){
    int x,y;//deklarasi variabel x dan y
    int hasil_pembagian; //deklarasi variabel untuk menampung hasil fungsi pembagian
    cout << "Masukkan nilai x: ";
    cin >> x; //input nilai x
    cout << "Masukkan nilai y: ";
    cin >> y;
    perkalian(x, y); //memberikan nilai x dan y ke fungsi perkalian sesuai posisi (x di kiri, y di kanan)
    hasil_pembagian = pembagian(x,y); //hasil fungsi pembagian akan ditampung pada variabel
    cout << "Hasil x/y = " << hasil_pembagian;

    // cout << endl;
    // penjumlahan();
    // int hasil_pengurangan;
    // hasil_pengurangan = pengurangan();
    // cout << hasil_pengurangan;
    return 0;
}