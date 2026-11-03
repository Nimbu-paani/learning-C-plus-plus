
#include <iostream>
using namespace std;

int main()
{
    int a, b, c, d;

    cout << "Enter four numbers: ";
    cin >> a >> b >> c >> d;

    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    while (c != 0)
    {
        int temp = c;
        c = a % c;
        a = temp;
    }

    while (d != 0)
    {
        int temp = d;
        d = a % d;
        a = temp;
    }

    cout << "HCF = " << a;

    return 0;
}
