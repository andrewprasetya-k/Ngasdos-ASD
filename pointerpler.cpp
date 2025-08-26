#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void tukar(int *x, int *y){
    int z = *x;
    *x = *y;
    *y = z;
}

void bubble(int data[],int size){
    if (size==0)
        return;
        for (int i=0;i<size-1;i++){
            if (data[i]>data[i+1]) {
                tukar(&data[i],&data[i+1]);

        } 
    }
    bubble(data,size-1);
}

int main(){
    int myArr[5] = {5,2,1,4,3};
    // int cari;
    // cari = 2;
    
    bubble(myArr, 5);

    for (int i = 0; i < 5; i++)
    {
        // if (myArr[i] == cari)
        // {
        //     cout << myArr[i];
        //     break;
        // }
        cout << myArr[i] << " ";
    }
    // int x = 4;
    // int px = x;
    // cout << &x;
}