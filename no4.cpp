#include <iostream>
using namespace std;

int main() {
    int n, jumlah = 0;
    cout << "Masukkan bilangan: ";
    cin >> n;

    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            jumlah += i;
        }
    }

    if (jumlah == n) {
        cout << n << " adalah bilangan sempurna" << endl;
    } else {
        cout << n << " bukan bilangan sempurna" << endl;
    }
}
