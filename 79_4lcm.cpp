
#include <iostream>
using namespace std;

int main()
{
    int a, b, c, d, lcm;

    cout << "Enter four numbers: ";
    cin >> a >> b >> c >> d;

    lcm = a;

    if (b > lcm)
        lcm = b;

    if (c > lcm)
        lcm = c;

    if (d > lcm)
        lcm = d;

    while (lcm % a != 0 || lcm % b != 0 ||
           lcm % c != 0 || lcm % d != 0)
    {
        lcm++;
    }

    cout << "LCM = " << lcm;

    return 0;
}
