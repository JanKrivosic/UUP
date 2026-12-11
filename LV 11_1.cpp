
#include <iostream>
using namespace std;
int main()
{
    int prvi;
    int drugi;
    int treci;
    int cetvrti;
    int evidencija;
    do {
        cin >> evidencija;

        if (evidencija == 1)
            prvi++;
        else if (evidencija == 2)
            drugi++;
        else if (evidencija == 3)
            treci++;
        else if (evidencija == 4)
            cetvrti++;

    } while (evidencija != 5);

    cout << prvi << " " << drugi << " "
        << treci << " " << cetvrti;

    return 0;
}