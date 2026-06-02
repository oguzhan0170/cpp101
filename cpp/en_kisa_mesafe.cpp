#include <cmath>
#include <iostream>
using namespace std;

int main() {
    double ax = 9, ay = 9;
    double bx = 5, by = 6;
    double cx = 9, cy = 6;

    double mesafeAB = sqrt(pow(bx - ax, 2) + pow(by - ay, 2));
    double mesafeAC = sqrt(pow(cx - ax, 2) + pow(cy - ay, 2));
    double mesafeBC = sqrt(pow(cx - bx, 2) + pow(cy - by, 2));

    cout << "A-B mesafesi: " << mesafeAB << endl;
    cout << "A-C mesafesi: " << mesafeAC << endl;
    cout << "B-C mesafesi: " << mesafeBC << endl;

    if (mesafeAB <= mesafeAC && mesafeAB <= mesafeBC) {
        cout << "En kisa mesafe A ve B noktalarindadir.";
    }
    else if (mesafeAC <= mesafeAB && mesafeAC <= mesafeBC) {
        cout << "En kisa mesafe A ve C noktalarindadir.";
    }
    else {
        cout << "En kisa mesafe B ve C noktalarindadir.";
    }

    return 0;
}
