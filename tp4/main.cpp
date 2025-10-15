#include <iostream>
#include "list.h"

int main(){
    List L;
    createList(L);

    int Nim[12];
    cout << "Input nim(Student ID) digit by digit: " << endl;

    for (int i = 0; i < 12; i++) {
        cout << "Digit " << i + 1 << ": ";
        cin >> Nim[i];
        insertLast(L, allocate(Nim[i]));
    }
    printInfo(L);

    return 0;
}
