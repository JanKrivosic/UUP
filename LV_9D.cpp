#include <iostream>

using namespace std;

int main() {
    int n;
    char vrh, poravnanje;

    cout << "Unesite velicinu n (2 <= n <= 20): ";
    cin >> n;

    if (n < 2 || n > 20) {
        cout << "Neispravna velicina n!" << endl;
        return 0;
    }

    cout << "Unesite polozaj vrha (G/D) i poravnanje (L/D): ";
    cin >> vrh >> poravnanje;

    vrh = toupper(vrh);
    poravnanje = toupper(poravnanje);

    if ((vrh != 'G' && vrh != 'D') || (poravnanje != 'L' && poravnanje != 'D')) {
        cout << "Neispravne oznake polozaja!" << endl;
        return 0;
    }

    for (int r = 0; r < n; r++) {
        int broj_ljestvi;
        if (vrh == 'G') {
            broj_ljestvi = r + 1;
        }
        else {
            broj_ljestvi = n - r;
        }

        int broj_tocaka = n - broj_ljestvi;

        if (poravnanje == 'L') {
            for (int i = 0; i < broj_ljestvi; i++) cout << "#";
            for (int i = 0; i < broj_tocaka; i++) cout << ".";
        }
        else {
            for (int i = 0; i < broj_tocaka; i++) cout << ".";
            for (int i = 0; i < broj_ljestvi; i++) cout << "#";
        }

        cout << endl;
    }

    return 0;
}
