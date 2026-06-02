#include <iostream>
using namespace std;

int main() {
    double sensor[10];
    double toplam = 0;
    double ortalama;

    for (int i = 0; i < 10; i++) {
        cout << i + 1 << ". sensor sicakligini girin: ";
        cin >> sensor[i];

        toplam += sensor[i];
    }

    ortalama = toplam / 10;

    cout << endl;
    cout << "Ortalama sicaklik: " << ortalama << endl;
    cout << "Uygun olmayan sicakliklar:" << endl;

    for (int i = 0; i < 10; i++) {
        if (sensor[i] > 45) {
            cout << i + 1 << ". sensor sicakligi uygun degil: "
                 << sensor[i] << endl;
        }
    }

    return 0;
}
