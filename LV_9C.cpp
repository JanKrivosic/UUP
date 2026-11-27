#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int x;
    cout << "Unesite cijeli broj x (5 <= x <= 100): ";
    cin >> x;

    if (x < 5 || x > 100) {
        cout << "Neispravan unos!" << endl;
        return 0;
    }

    int brojac = 0;

    for (int a = 2; a < x; a++) {
        for (int b = a + 1; b < x; b++) {
            int c_kvadrat = a * a + b * b;
            int c = sqrt(c_kvadrat);

            if (c * c == c_kvadrat && c <= x && b < c) {
                cout << "(" << a << ", " << b << ", " << c << ")" << endl;
                brojac++;
            }
        }
    }

    cout << "Ukupno pronadenih trojki: " << brojac << endl;

    return 0;
}