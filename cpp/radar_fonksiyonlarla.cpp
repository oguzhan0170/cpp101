#include <cmath>
#include <iostream>
using namespace std;

double uzaklikHesapla(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double hizHesapla(double ilkUzaklik, double sonUzaklik) {
    return (ilkUzaklik - sonUzaklik) / 5.0;
}

double kalanSureHesapla(double sonUzaklik, double hiz) {
    return sonUzaklik / hiz;
}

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

    double ilkUzaklik = uzaklikHesapla(radarX, radarY, ilkX, ilkY);
    double sonUzaklik = uzaklikHesapla(radarX, radarY, sonX, sonY);

    cout << "Ilk uzaklik: " << ilkUzaklik << " metre" << endl;
    cout << "5 saniye sonraki uzaklik: " << sonUzaklik << " metre" << endl;

    double hiz = hizHesapla(ilkUzaklik, sonUzaklik);

    if (hiz <= 0) {
        cout << "Cisim radar kulesine yaklasmiyor.";
        return 0;
    }

    double kalanSure = kalanSureHesapla(sonUzaklik, hiz);
    double toplamSure = 5 + kalanSure;

    cout << "Yaklasma hizi: " << hiz << " m/s" << endl;
    cout << "Kalan sure: " << kalanSure << " saniye" << endl;
    cout << "Ilk tespitten itibaren toplam sure: " << toplamSure << " saniye" << endl;

    return 0;
}
