#include <iostream>
#include <string>
#include "sll.h"

using namespace std;

int main() {
    List L;
    createList(L);

    cout << "Masukkan 5 nama produk\n";
    for (int i = 1; i <= 5; ++i) {
        string nama;
        cout << "Masukkan nama produk " << i << ": ";
        getline(cin,nama);
        adr P = alocate(nama);
        insertLast(L, P);
    }

    cout << "List produk saat ini : ";
    show(L);

    string cari;
    cout << "Masukkan produk yang ingin di cari: ";
    cin >> cari;

    if (first(L) == NULL) {
        cout << "Produk kosong";
    } else {
        adr hasil = findInfo(L, cari);
        if (hasil != NULL) {
            cout << "Produk ditemukan! " << hasil << endl;
        } else {
            cout << "Maaf produk tidak ditemukan";
        }
    }

    string opsi;
    while (first(L) != NULL) {
        cout << "\Produk mana yg mau di hapus? (depan/belakang)? ";
        getline(cin, opsi);

        adr P = NULL;
        if (opsi == "depan") {
            deleteFirst(L, P);
        } else if (opsi == "belakang") {
            deleteLast(L, P);
        } else {
            cout << "Pilihan tidak valid\n";
            continue;
        }

        cout << "Updated list: ";
        show(L);
    }
    return 0;
}
