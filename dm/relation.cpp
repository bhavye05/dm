#include <iostream>
using namespace std;

class Relation
{
private:
    int n;
    int a[10][10];

public:
    // Input matrix
    void input()
    {
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter relation matrix:\n";

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
            }
        }
    }

    // Display matrix
    void display()
    {
        cout << "\nRelation Matrix:\n";

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }

    // Reflexive
    bool isReflexive()
    {
        for (int i = 0; i < n; i++)
        {
            if (a[i][i] != 1)
                return false;
        }
        return true;
    }

    // Symmetric
    bool isSymmetric()
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (a[i][j] != a[j][i])
                    return false;
            }
        }
        return true;
    }

    // Anti-Symmetric
    bool isAntiSymmetric()
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i != j && a[i][j] == 1 && a[j][i] == 1)
                    return false;
            }
        }
        return true;
    }

    // Transitive
    bool isTransitive()
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (a[i][j] == 1)
                {
                    for (int k = 0; k < n; k++)
                    {
                        if (a[j][k] == 1 && a[i][k] != 1)
                            return false;
                    }
                }
            }
        }
        return true;
    }

    // Check relation type
    void checkRelation()
    {
        bool reflexive = isReflexive();
        bool symmetric = isSymmetric();
        bool antisymmetric = isAntiSymmetric();
        bool transitive = isTransitive();

        cout << "\nProperties:\n";

        if (reflexive)
            cout << "Reflexive\n";
        else
            cout << "Not Reflexive\n";

        if (symmetric)
            cout << "Symmetric\n";
        else
            cout << "Not Symmetric\n";

        if (antisymmetric)
            cout << "Anti-Symmetric\n";
        else
            cout << "Not Anti-Symmetric\n";

        if (transitive)
            cout << "Transitive\n";
        else
            cout << "Not Transitive\n";

        // Equivalence Relation
        if (reflexive && symmetric && transitive)
        {
            cout << "\nRelation is an Equivalence Relation.\n";
        }
        // Partial Order Relation
        else if (reflexive && antisymmetric && transitive)
        {
            cout << "\nRelation is a Partial Order Relation.\n";
        }
        else
        {
            cout << "\nRelation is Neither Equivalence nor Partial Order.\n";
        }
    }
};

int main()
{
    Relation r;

    r.input();
    r.display();

    r.checkRelation();

    return 0;
}