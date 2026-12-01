
#include <iostream>
using namespace std;

int main()
{
    int n, p = 0;
    cin >> n;

    int o = n;

    while (n > 0) {
        p = p * 10 + n % 10;
        n = n / 10;
    }

    cout << p << endl;

    if (p == o ) {
        cout << "DA";
    }
    else {
        cout << "NE";
    }

    return 0;
}