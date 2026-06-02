#include <iostream>
using namespace std;

int main() {
    double vize, finalNotu, ortalama;

    cout << "Vize notunu girin: ";
    cin >> vize;

    cout << "Final notunu girin: ";
    cin >> finalNotu;

    ortalama = vize * 0.4 + finalNotu * 0.6;

    cout << "Ortalama: " << ortalama << endl;

    if (ortalama >= 82) {
        cout << "Harf Notu: AA";
    }
    else if (ortalama >= 74) {
        cout << "Harf Notu: BA";
    }
    else if (ortalama >= 65) {
        cout << "Harf Notu: BB";
    }
    else if (ortalama >= 55) {
        cout << "Harf Notu: CB";
    }
    else if (ortalama >= 45) {
        cout << "Harf Notu: CC";
    }
    else {
        cout << "Harf Notu: FF - Kaldiniz";
    }

    return 0;
}
