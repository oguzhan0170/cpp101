#include <iostream>
using namespace std;

int main() {
    int satir;

    cout << "Satir sayisini girin: ";
    cin >> satir;

    if (satir <= 0) {
        cout << "Satir sayisi 0'dan buyuk olmalidir." << endl;
        return 0;
    }

    cout << endl;

    for (int i = 1; i <= satir; i++) {
        for (int bosluk = 1; bosluk <= satir - i; bosluk++) {
            cout << " ";
        }

        for (int yildiz = 1; yildiz <= 2 * i - 1; yildiz++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}
