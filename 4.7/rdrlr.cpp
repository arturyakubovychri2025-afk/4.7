#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>
using namespace std;

int main()
{
    double xp, xk, x, dx, eps;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    const double PI = acos(-1.0);

    cout << fixed;
    cout << "---------------------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(12) << "atan(x)" << " |"
        << setw(12) << "S (series)" << " |"
        << setw(6) << "n" << " |" << endl;
    cout << "---------------------------------------------------------------" << endl;

    x = xp;
    while (x <= xk + 1e-12)
    {
        double trueVal = atan(x);
        //x > 1
        if (x <= 1.0)
        {
            cout << "|" << setw(7) << setprecision(2) << x << " |"
                << setw(12) << setprecision(8) << trueVal << " |"
                << setw(12) << "   N/A" << " |"
                << setw(6) << 0 << " |" << endl;
        }
        else
        {
            int n = 1;
            double a = -1.0 / ((2.0 * 1.0 + 1.0) * pow(x, 2.0 * 1.0 + 1.0)); // = -1/(3*x^3)
            double S = a;
            do {
                double factor = -((2.0 * n + 1.0) / (2.0 * n + 3.0)) * (1.0 / (x * x));
                a *= factor;
                n++;
                S += a;
            } while (fabs(a) >= eps);

            cout << "|" << setw(7) << setprecision(2) << x << " |"
                << setw(12) << setprecision(8) << trueVal << " |"
                << setw(12) << setprecision(8) << S << " |"
                << setw(6) << n << " |" << endl;
        }

        x += dx;
    }

    cout << "---------------------------------------------------------------" << endl;
    return 0;
}
