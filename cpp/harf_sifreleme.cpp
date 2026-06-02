#include <iostream>
using namespace std;

int main() {
    const int N = 26;

    char harfler[N] = {
        'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J',
        'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T',
        'U', 'V', 'W', 'X', 'Y', 'Z'
    };

    int kodlar[N] = {
        101, 203, 317, 444, 589, 612, 734, 845, 956, 107,
        218, 329, 431, 542, 653, 764, 875, 986, 197, 308,
        419, 520, 631, 742, 853, 964
    };

    while (true) {
        char girilenHarf;
        bool bulundu = false;

        cout << "Harf girin, cikmak icin 0 girin: ";
        cin >> girilenHarf;

        if (girilenHarf == '0') {
            cout << "Program sonlandi.";
            break;
        }

        if (girilenHarf >= 'a' && girilenHarf <= 'z') {
            girilenHarf = girilenHarf - 32;
        }

        for (int i = 0; i < N; i++) {
            if (harfler[i] == girilenHarf) {
                cout << girilenHarf << " harfinin kodu: "
                     << kodlar[i] << endl;
                bulundu = true;
                break;
            }
        }

        if (!bulundu) {
            cout << "Gecersiz harf girdiniz." << endl;
        }
    }

    return 0;
}
