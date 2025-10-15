#include <iostream>
using namespace std;

int main() {
    int angka;
    int positif=0, negatif=0;

     cout << "masukan angka: " << endl;
     cin >> angka;

    while (angka != 0) {
        if (angka > 0) {
            positif++;
        } else {
            negatif++;
        }
        cin >> angka;
    }

    if (negatif > positif) {
        cout << negatif << positif << "negatif";
    } else if (positif > negatif) {
        cout << negatif << positif << "positif";
    } else {
        cout << negatif << positif << "equal";
    }

    return 0;
}
