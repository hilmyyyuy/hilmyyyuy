#include <iostream>
using namespace std;

void hitungprint(int speed,int energy,int precision,int robotnum){
    float totalefisiensi=(3 * speed) + (4 * energy) - (2 * precision);
    cout << "total efisinesi robot " << robotnum << " sebanyak :" << totalefisiensi << endl;
}

int main(){
    int Robot;
    cout << "berapa robot? : ";
    cin >> Robot;

    for (int i=1;i<=Robot;i++){
        int speed,energy,precision;
        cout << "masukkan stat robot : " << endl;
        cin >> speed >> energy >> precision;
        hitungprint(speed,energy,precision,i);
    }
}

