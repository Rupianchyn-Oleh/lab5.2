#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double S(double x, double eps, int& n);
double A(double x, int n, double a);

int main()
{
    double xp, xk, x, dx, eps;
    int n = 0;

    cout << "xp = ";
    cin >> xp;
    cout << "xk = ";
    cin >> xk;
    cout << "dx = ";
    cin >> dx;
    cout << "eps = ";
    cin >> eps;

    cout << fixed;
    cout << "--------------------------------------------------------\n";
    cout << "|" << setw(10) << "x"
        << " |" << setw(15) << "ln(1-x)"
        << " |" << setw(15) << "S(x)"
        << " |" << setw(7) << "n"
        << " |\n";
    cout << "--------------------------------------------------------\n";

    for (x = xp; x <= xk; x += dx)
    {
        double s = S(x, eps, n);

        cout << "|" << setw(10) << setprecision(4) << x
            << " |" << setw(15) << setprecision(8) << log(1 - x)
            << " |" << setw(15) << setprecision(8) << s
            << " |" << setw(7) << n
            << " |\n";
    }
    cout << "--------------------------------------------------------\n";

    return 0;
}

double S(double x, double eps, int& n)
{
    n = 1;
    double a = -x;  
    double s = a;

    while (fabs(a) >= eps)
    {
        n++;
        a = A(x, n, a);
        s += a;
    }

    return s;
}

double A(double x, int n, double a)
{
    return a * x / n;
}
