#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <cmath>
#include "lr6v8.h"

using namespace std;

// Обчислення функції за формулою варіанта 8.
double compute_y(double x, int n)
{
    if (n < 1)
        throw invalid_argument("n must be positive");
    if (!isfinite(x))
        throw invalid_argument("x must be finite");

    double y = 0.0;

    if (x < 0.0)
    {
        for (int i = 0; i <= n; i++)
        {
            double p = 1.0;
            for (int j = i; j <= n - 1; j++)
                p *= (double)i * i + j;

            y += p;
            if (!isfinite(y))
                throw overflow_error("Calculation overflow");
        }
    }
    else
    {
        if (n < 3)
            throw invalid_argument("n must be at least 3 when x >= 0");

        for (int i = 1; i <= n - 2; i++)
            y += i - x;
    }

    if (!isfinite(y))
        throw overflow_error("Calculation overflow");

    return y;
}

#ifndef LR6V8_UNIT_TEST
int main()
{
    double x;
    int n;

    cout << "Enter x: ";
    if (!(cin >> x))
    {
        cout << "Invalid x!" << endl;
        return 1;
    }

    cout << "Enter n: ";
    if (!(cin >> n))
    {
        cout << "Invalid n!" << endl;
        return 1;
    }

    try
    {
        cout << fixed << setprecision(6);
        double y = compute_y(x, n);
        cout << "y = " << y << endl;
    }
    catch (const exception& e)
    {
        cout << "Error: " << e.what() << endl;
        return 1;
    }

    return 0;
}
#endif
