#include <iostream>
using namespace std;

void Tukar1(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void Tukar2(int a, int &b) {
    int temp = a;
    b = temp;
}

int main() {
    int a = 10, b = 5;
    Tukar1(b, a);
    Tukar2(a, b);
    Tukar1(a, b);
    cout << a << " " << b << endl;

    return 0;
}
