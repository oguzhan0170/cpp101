#include <cmath>
#include <iostream>
using namespace std;

int main() {
    double radarX, radarY;
    double ilkX, ilkY;
    double sonX, sonY;

    cout << "Radar kulesi koordinatlarini girin (x y): ";
    cin >> radarX >> radarY;

    cout << "Cismin ilk tespit edildigi noktayi girin (x y): ";
    cin >> ilkX >> ilkY;

    cout << "Cismin 5 saniye sonraki konumunu girin (x y): ";
    cin >> sonX >> sonY;

    double ilkUzaklik = sqrt(pow(ilkX - radarX, 2) + pow(ilkY - radarY, 2));
    double sonUzaklik = sqrt(pow(sonX - radarX, 2) + pow(sonY - radarY, 2));
    double hiz = (ilkUzaklik - sonUzaklik) / 5.0;

    cout << "Ilk uzaklik: " << ilkUzaklik << " metre" << endl;
    cout << "5 saniye sonraki uzaklik: " << sonUzaklik << " metre" << endl;

    if (hiz <= 0) {
        cout << "Cisim radar kulesine yaklasmiyor.";
    }
    else {
        double kalanSure = sonUzaklik / hiz;
        double toplamSure = 5 + kalanSure;

        cout << "Yaklasma hizi: " << hiz << " m/s" << endl;
        cout << "Kalan sure: " << kalanSure << " saniye" << endl;
        cout << "Ilk tespitten itibaren toplam sure: " << toplamSure << " saniye" << endl;
    }

    return 0;
}
