#include <iostream>

using std::cout;
using std::endl;

//fungsi prosedural
void Bintang(int batasan = 0){
    if (batasan > 0)
    {
        cout << "* ";
        Bintang(batasan-1);
    }
}

int sum(int angkaAwal){
    if (angkaAwal > 0){
        return angkaAwal + sum(angkaAwal-1);
    }
    else
        return 0;
}

int main(){
    int x;
    x = sum(5);
    cout << x;
    //Bintang(8);
}

