#include <iostream>
using namespace std;

int main() {
    cout << "Cift sayilar: ";

    for (int i = 1; i <= 20; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }

    cout << endl;
    cout << "Tek sayilar: ";

    for (int i = 1; i <= 20; i++) {
        if (i % 2 != 0) {
            cout << i << " ";
        }
    }

    return 0;
}
