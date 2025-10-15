#include <iostream>
#include <string>
using namespace std;

const int nMax = 51;

struct Mahasiswa {
    string NIM;
    string nama;
    int nilai;
};

int nilaiPertama(Mahasiswa T[], int N, string targetNIM) {
    for (int i = 0; i < N; i++) {
        if (T[i].NIM == targetNIM)
            return T[i].nilai;
    }
    return -1;
}

int main() {
    Mahasiswa T[nMax] = {
        {"114", "Nana", 97},
        {"113", "Jojo", 70},
        {"118", "Rere", 88},
        {"116", "Koko", 40},
        {"117", "Keke", 90},
        {"116", "Koko", 60},
        {"113", "Jojo", 50},
        {"113", "Jojo", 80},
        {"118", "Rere", 88},
        {"119", "Roro", 100}
    };

    int N = 10;
    string cariNIM;
    cin >> cariNIM;

    int hasil = nilaiPertama(T, N, cariNIM);
    if (hasil != -1)
        cout << hasil << endl;
    else
        cout << "NIM tidak ditemukan\n";

    return 0;
}
