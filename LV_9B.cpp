#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    cout << "Unesite neparnu velicinu n (3 <= n <= 21): ";
    cin >> n;

    if (n < 3 || n > 21 || n % 2 == 0) {
        cout << "Neispravan unos. Broj n mora biti neparan i u rasponu od 3 do 21." << endl;
        return 0;
    }
    int sredina = (n - 1) / 2;

    for (int r = 0; r < n; r++) {
        for (int s = 0; s < n; s++) {
            int udaljenost = abs(r - sredina) + abs(s - sredina);

            if (udaljenost <= sredina) {
                cout << "#";
            }
            else {
                cout << ".";

            }
        }
        cout << endl;
    }

    return 0;
}