#include <iostream>
using namespace std;

int main()
{
    int n, p, z = 0;
    cin >> n;

    p = n;

    while (n > 0)
    {
        z = z + n % 10;
        n = n / 10;
    }

    cout << z << endl;

    if (p % z == 0) {
        cout << "DA";
    }
     else{
        cout << "NE";
    }
    
    return 0;

}