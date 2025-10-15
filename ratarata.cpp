#include <iostream>
using namespace std;

int main() {
    int angka, total = 0, count = 0;
    double rataRata;

    while (true) {
        cin >> angka;
        if (angka == -999) break;
        total += angka;
        count++;
    }

    if (count > 0)
        cout << static_cast<double>(total) / count << endl;
    else
        cout << "Tidak ada data untuk dihitung\n";

    return 0;
}
