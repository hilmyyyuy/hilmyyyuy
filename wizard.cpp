#include <iostream>
using namespace std;

void hitungpower(int physical,int magic, int defense) {
    float hitungpower;
    hitungpower=(2*physical) + (3*magic) - (0.5*defense);
     cout << "total power dari petualang : " << hitungpower << endl;

}

int main(){
    int N;
    cout << "berapa banyak petualang: ";
    cin >> N;

    for(int i=1; i<=N; i++) {
        int physical,magic,defense;
        cout << "masukan atribut dari petualang " << i << " (physical magic defense): ";
        cin >> physical >> magic >> defense;

        hitungpower(physical, magic, defense);
    }

    return 0;
}
