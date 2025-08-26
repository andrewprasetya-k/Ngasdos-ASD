#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

void tukar(int *a, int *b){
    int c = *a;
    *a = *b; *b = c;
}

void insertionSort(int data[], int size){
    for (int pos = 1; pos < size; pos++)
    {
        int p = pos;
        while (data[p] > data[p-1])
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

void bubbleSort(int data[], int size){
    if (size == 0)
        return;
    for (int i = 0; i < size-1; i++)
    {
        if (data[i] < data[i+1])
        {
            tukar(&data[i],&data[i+1]);
        }
    }
    bubbleSort(data, size-1);
    
}

int main(){
    // cout << "sebelum disorting: ";
    // for (int i = 0; i < 5; i++)
    // {
    //     cout << myArr[i] << " ";
    // }
    // bubbleSort(myArr, 5);
    // // insertionSort(myArr, 5);
    // cout << endl;
    // cout << "setelah disorting: ";
    // for (int i = 0; i < 5; i++)
    // {
    //     cout << myArr[i] << " ";
    // }

    



    // int x = 5;
    // cout << &x;
    // int *alamatX = &x;
    // cout << alamatX << endl;
    // cout << *alamatX;
    // int myArr[5] = {10, 12, 86, 100, 83};
    // int cari;
    // cari = 186;



    string nama[5] = {"Cornelius", "Yoga", "Andrew", "Brillian", "Christofer"};
    string cari = "yoga";
    for (int i = 0; i < 5; i++)
    {
        if (nama[i] == cari)
        {
            cout << nama[i];
            break;
        }
    }
    
    return 0;
}