#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

void tukar(int *x, int *y){
    int z = *x; //alamat variabel x (&x) disimpan di variabel z, pointer x (*x) kosong 
    *x = *y; //pointer x yang kosong, diisi alamat variabel y (&y), pointer y (*y) kosong
    *y = z; //pointer y yang kosong, diisi alamat variabel x yang awalnya tadi disimpan di variabel z
}

void bubbleSort(int data[], int size){
    if (size == 0)//cek kalau size nilainya udah = 0, rekursifnya berhenti
    return;
    for (int i = 0; i < size-1; i++)
    {
        if (data[i] < data[i+1])
        {
            tukar(&data[i],&data[i+1]);
        }
    }    
    bubbleSort(data, size-1); //rekursif
}

void insertionSort(int data[], int size){
    for (int pos = 1; pos < size; pos++)
    {
        int p = pos;
        while (data[p] < data[p-1])
        {
            tukar(&data[p], &data[p-1]);
            p--;
            if (p == 0)
            {
                break;
            }
        }
    }
}


int main(){
    int myArr[10] = {9,4,5,6,1,2,7,8,3,10};
    string nama[5] = {"Cornelius", "Ardhani", "Yoga", "Pratama", "Andrew"};

    //searhing
    cout << "== SEQUENCIAL SEARCH INTEGER ==" << endl;
    int cari = 2; //angka yang dicari
    //print semua isi array
    cout << "myArr = { ";
    for (int i = 0; i < 10; i++)
    {
        cout << myArr[i] << " ";
    }
    cout << "}" << endl << "angka yang dicari: " << cari << endl;
    //algoritma searching
    for (int i = 0; i < 10; i++)
    {
        if (myArr[i] == cari)//membaca seluruh isi array dan dicocokin satu-satu apa ada yg sama dengan angka yang dicari
        {
            cout << "Angka " << myArr[i] << " berada pada indeks "<<i;
            break;
        }
    }

    cout << endl << endl << "== SEQUENCIAL SEARCH STRING ==" << endl;
    string cariNama = "Yoga"; //nama(string) yang dicari, string case sensitive
    //print semua isi array
    cout << "cariNama = { ";
    for (int i = 0; i < 5; i++)
    {
        cout << "'" << nama[i] << "'" << " ";
    }
    cout << "}" << endl << "string yang dicari: " << cariNama << endl;
    //algoritma searching
    for (int i = 0; i < 5; i++)
    {
        if (nama[i] == cariNama)
        {
            cout << "string " << nama[i] << " berada pada indeks " << i;
            break;
        }
    }
    
    cout << endl << endl << "== SORTING ==" << endl;

    //sorting
    cout << "Sebelum diurutkan: ";
    for (int i = 0; i < 10; i++)
    {
        cout << myArr[i] << " "; 
    }
    //dua jenis sorting yang berbeda (komen yang ga dipake): 
    bubbleSort(myArr, 10);
    //insertionSort(myArr, 10);
    cout << endl << "Setelah diurutkan: ";
    for (int i = 0; i < 10; i++)
    {
        cout << myArr[i] << " "; 
    }
    
    cout << endl << endl <<"== POINTER ==" << endl;
    int x = 5;
    cout << "x = " << x << endl; //hasil output adalah angka 5 (nilai variabelnya)
    cout << "&x = " << &x << endl << endl; //print variabel yang ditambah karakter "&" akan menghasilkan output dari alamat dari variabel x di memori (alamat)

    int *px = &x; //variabel yang ada bintangnya (*px) namanya variabel pointer, fungsinya buat nyimpen alamat memori dari variabel x, ditulis &x karena &x itu artinya alamat dari variabel x 
    cout << "Nilai x adalah " << x << endl;
    cout << "kalo 'cout << &x'  outputnya " << &x << endl;
    cout << "kalo 'cout << px'  outputnya " << *px << endl;
    cout << "kalo 'cout << *px' outputnya " << px << endl;


    return 0;
}