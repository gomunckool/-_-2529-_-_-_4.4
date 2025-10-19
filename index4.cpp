#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double R, xp, xk, dx, F;

    cout << "R = "; cin >> R;
    cout << "Xпоч = "; cin >> xp;
    cout << "Xкін = "; cin >> xk;
    cout << "dX = "; cin >> dx;

    cout << fixed << setprecision(5);
    cout << "-----------------------------------" << endl;
    cout << "|" << setw(10) << "x" << " | " << setw(15) << "F(x)" << " |" << endl;
    cout << "-----------------------------------" << endl;

    for (double x = xp; x <= xk; x += dx)
    {
        if (x <= 0)
            F = -x - R;
        else if (x <= 2 * R)
            F = -sqrt(R * R - (x - R) * (x - R));
        else
            F = R;

        cout << "|" << setw(10) << x << " | " << setw(15) << F << " |" << endl;
    }

    cout << "-----------------------------------" << endl;
    return 0;
}