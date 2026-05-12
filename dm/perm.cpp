#include <iostream>
using namespace std;

// Function for permutations without repetition
void permuteWithoutRepeat(string str, int l, int r)
{
    if (l == r)
    {
        cout << str << endl;
        return;
    }

    for (int i = l; i <= r; i++)
    {
        swap(str[l], str[i]);

        permuteWithoutRepeat(str, l + 1, r);

        swap(str[l], str[i]); // Backtracking
    }
}

// Function for permutations with repetition
void permuteWithRepeat(string str, string result, int n)
{
    if (result.length() == n)
    {
        cout << result << endl;
        return;
    }

    for (int i = 0; i < n; i++)
    {
        permuteWithRepeat(str, result + str[i], n);
    }
}

int main()
{
    string digits;
    int choice;

    cout << "Enter digits: ";
    cin >> digits;

    cout << "\n1. Permutation Without Repetition";
    cout << "\n2. Permutation With Repetition";
    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "\nPermutations Without Repetition:\n";

        permuteWithoutRepeat(digits, 0, digits.length() - 1);
    }
    else if (choice == 2)
    {
        cout << "\nPermutations With Repetition:\n";

        permuteWithRepeat(digits, "", digits.length());
    }
    else
    {
        cout << "Invalid Choice!";
    }

    return 0;
}