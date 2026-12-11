#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    int slova = 0;
    int znamenke = 0;
    int zarezi = 0;
    int operatori = 0;

    char znak;

    do {
        cin >> znak;

        if (znak == '.' || znak == '!' || znak == '?')
            break;

        if (isalpha(znak))
            slova++;

        else if (isdigit(znak))
            znamenke++;

        else if (znak == ',')
            zarezi++;

        else if (znak == '+' || znak == '-' ||
            znak == '*' || znak == '/' || znak == '%')
            operatori++;

    } while (true);

    cout << slova << " " << znamenke << " "
        << zarezi << " " << operatori;

    return 0;
}

// ai je samo pomogao sa isdigit i isalpha