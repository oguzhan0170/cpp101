#include <iostream>
using namespace std;

int main() {
    double sayi1, sayi2;
    char islem;

    cout << "Birinci sayiyi girin: ";
    cin >> sayi1;

    cout << "Islem girin (+, -, *, /): ";
    cin >> islem;

    cout << "Ikinci sayiyi girin: ";
    cin >> sayi2;

    switch (islem) {
        case '+':
            cout << "Sonuc: " << sayi1 + sayi2;
            break;

        case '-':
            cout << "Sonuc: " << sayi1 - sayi2;
            break;

        case '*':
            cout << "Sonuc: " << sayi1 * sayi2;
            break;

        case '/':
            if (sayi2 != 0) {
                cout << "Sonuc: " << sayi1 / sayi2;
            }
            else {
                cout << "Hata: Bir sayi 0'a bolunemez.";
            }
            break;

        default:
            cout << "Gecersiz islem girdiniz.";
    }

    return 0;
}
