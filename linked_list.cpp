#include <iostream>

using namespace std;

struct mahasiswa{
    string nama;
    string nim;
    float ipk;
    mahasiswa *next;
};

mahasiswa *head = NULL;

mahasiswa *buatMahasiswaBaru(string inputanNama, string inputanNim, float inputanIpk){
    mahasiswa *nodeMahasiswaBaru = new mahasiswa;
    nodeMahasiswaBaru->nama = inputanNama;
    nodeMahasiswaBaru->nim = inputanNim;
    nodeMahasiswaBaru->ipk = inputanIpk;
    nodeMahasiswaBaru->next = NULL;
    return nodeMahasiswaBaru;
}

void tambahDepan(string inputNama, string inputNIM, float inputIPK){
    mahasiswa *nodeBaru = buatMahasiswaBaru(inputNama, inputNIM, inputIPK);
    if (head == NULL)
    {
        head = nodeBaru;
        return;
    }
    nodeBaru->next = head;
    head = nodeBaru;
}

void tambahBelakang(string inputNama, string inputNIM, float inputIPK){
    mahasiswa *cekBelakang = head, *sebelumBelakang, *depan;
    mahasiswa *nodeBaru = buatMahasiswaBaru(inputNama, inputNIM, inputIPK);
    if (head == NULL)
    {
        head = nodeBaru;
        return;
    }
    depan = cekBelakang;
    while (cekBelakang != NULL)
    {
        sebelumBelakang = cekBelakang;
        cekBelakang = cekBelakang->next;
        if (cekBelakang == NULL)
        {
            sebelumBelakang->next = nodeBaru;
        }
    }
    head = depan;
}

void deleteNode(string cariNama){
    mahasiswa *hapus = head, *sebelumHapus, *depan;
    depan = head;
    while (hapus != NULL)
    {
        sebelumHapus = hapus;
        hapus = sebelumHapus->next;
        if (hapus->nama == cariNama)
        {
            sebelumHapus->next = hapus->next;
            delete hapus;
            return;
        }
    }
    head = depan;
}

void printData(){
    mahasiswa *baca = head;
    while (baca != NULL)
    {
        cout << baca->nama << " " << baca->nim << " " << baca->ipk << endl;//buat output
        baca = baca->next;
    }
}

int main(){
    // string inputNama, inputNim;
    // float inputIpk;

    // cout << "Masukkan nama: "; getline(cin, inputNama);
    // cout << "Masukkan NIM: "; getline(cin, inputNim);
    // cout << "Masukkan IPK: "; cin >> inputIpk;
    // cin.ignore();
    tambahDepan("Yoga", "672022128", 3.9);
    tambahDepan("Andrew", "672022007", 3.88);
    tambahDepan("Christopher", "67202224", 3.99);
    printData();
    deleteNode("Andrew");
    cout << endl;
    printData();
    return 0;
}