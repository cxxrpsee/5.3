#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double f(const double x); 

int main()
{
    double tp, tk, t;
    int n;
    cout << "tp = "; cin >> tp;
    cout << "tk = "; cin >> tk;
    cout << "n = "; cin >> n;

    double dt = (tk - tp) / n;

    t = tp;
    while (t <= tk + dt / 2)
    {
        double z = f(2 * t) + pow(f(t * t + 1), 2);
        cout << " " << setw(10) << setprecision(3) << t
            << " " << setw(15) << setprecision(6) << z << " " << endl;
        t += dt;
    }
    return 0;
}

double f(const double x)
{
    if (abs(x) >= 1)
        return (sin(2 * x) + 1) / (sin(x) + pow(cos(x), 2));
    else
    {
        double s = 0;
        double a = pow(x, 2) / 2.0;
        s = a;
        for (int n = 1; n <= 7; n++)
        {
            double r = pow(x, 4) / ((2 * n + 1) * (2 * n + 2));
            a *= r;
            s += a;
        }
        return s;
    }
}
