#include <iostream>
using namespace std;

int x[20]; // Array to store solutions

// Function to generate all solutions
void findSolutions(int n, int C, int index)
{
    // If last variable
    if (index == n - 1)
    {
        x[index] = C;

        cout << "(";
        for (int i = 0; i < n; i++)
        {
            cout << x[i];

            if (i != n - 1)
                cout << ", ";
        }
        cout << ")" << endl;

        return;
    }

    // Try all possible values
    for (int i = 0; i <= C; i++)
    {
        x[index] = i;

        findSolutions(n, C - i, index + 1);
    }
}

int main()
{
    int n, C;

    cout << "Enter value of n: ";
    cin >> n;

    cout << "Enter value of C (<=10): ";
    cin >> C;

    cout << "\nSolutions are:\n";

    findSolutions(n, C, 0);

    return 0;
}