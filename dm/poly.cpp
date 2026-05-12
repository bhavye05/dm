#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int degree, x;

    cout << "Enter degree of polynomial: ";
    cin >> degree;

    int coeff[20];

    // Input coefficients
    cout << "Enter coefficients from highest power to constant term:\n";

    for (int i = 0; i <= degree; i++)
    {
        cin >> coeff[i];
    }

    cout << "Enter value of x: ";
    cin >> x;

    int result = 0;

    // Evaluate polynomial
    for (int i = 0; i <= degree; i++)
    {
        result = result + coeff[i] * pow(x, degree - i);
    }

    cout << "\nValue of Polynomial = " << result;

    return 0;
}