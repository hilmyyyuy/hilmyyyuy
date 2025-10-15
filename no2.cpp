#include <iostream>

using namespace std;

int main(){
    int angka;
    int bilgenap;
    int maks = 0;

    cin >> angka;
    while (angka != 0){
        if (angka % 2 == 0){
            bilgenap ++;
            if (angka > maks) {
                maks = angka ;
            }
        }
        cin >> angka;
    }
    cout << bilgenap << endl;
    cout << maks << endl;
}
