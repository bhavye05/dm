#include <iostream>
#include <set>
#include <vector>
using namespace std;

class SET
{
private:
    set<int> s;

public:
    // Input elements
    void inputSet()
    {
        int n, x;
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter elements: ";
        for (int i = 0; i < n; i++)
        {
            cin >> x;
            s.insert(x);
        }
    }

    // Display set
    void display()
    {
        cout << "{ ";
        for (int x : s)
            cout << x << " ";
        cout << "}" << endl;
    }

    // 1. Check member
    bool isMember(int x)
    {
        return s.find(x) != s.end();
    }

    // 2. Power Set
    void powerSet()
    {
        vector<int> v(s.begin(), s.end());
        int n = v.size();

        cout << "Power Set:\n";

        for (int i = 0; i < (1 << n); i++)
        {
            cout << "{ ";
            for (int j = 0; j < n; j++)
            {
                if (i & (1 << j))
                    cout << v[j] << " ";
            }
            cout << "}\n";
        }
    }

    // 3. Subset
    bool isSubset(SET b)
    {
        for (int x : s)
        {
            if (b.s.find(x) == b.s.end())
                return false;
        }
        return true;
    }

    // 4. Union
    void Union(SET b)
    {
        set<int> result = s;

        for (int x : b.s)
            result.insert(x);

        cout << "Union = { ";
        for (int x : result)
            cout << x << " ";
        cout << "}" << endl;
    }

    // 4. Intersection
    void Intersection(SET b)
    {
        cout << "Intersection = { ";

        for (int x : s)
        {
            if (b.s.find(x) != b.s.end())
                cout << x << " ";
        }

        cout << "}" << endl;
    }

    // 5. Complement
    void Complement(SET universal)
    {
        cout << "Complement = { ";

        for (int x : universal.s)
        {
            if (s.find(x) == s.end())
                cout << x << " ";
        }

        cout << "}" << endl;
    }

    // 6. Difference
    void Difference(SET b)
    {
        cout << "Difference (A-B) = { ";

        for (int x : s)
        {
            if (b.s.find(x) == b.s.end())
                cout << x << " ";
        }

        cout << "}" << endl;
    }

    // 6. Symmetric Difference
    void SymmetricDifference(SET b)
    {
        cout << "Symmetric Difference = { ";

        for (int x : s)
        {
            if (b.s.find(x) == b.s.end())
                cout << x << " ";
        }

        for (int x : b.s)
        {
            if (s.find(x) == s.end())
                cout << x << " ";
        }

        cout << "}" << endl;
    }

    // 7. Cartesian Product
    void CartesianProduct(SET b)
    {
        cout << "Cartesian Product = { ";

        for (int x : s)
        {
            for (int y : b.s)
            {
                cout << "(" << x << "," << y << ") ";
            }
        }

        cout << "}" << endl;
    }
};

int main()
{
    SET A, B, U;
    int choice, x;

    cout << "Enter Set A\n";
    A.inputSet();

    cout << "\nEnter Set B\n";
    B.inputSet();

    do
    {
        cout << "\n------ MENU ------\n";
        cout << "1. Check Member\n";
        cout << "2. Power Set\n";
        cout << "3. Subset Check\n";
        cout << "4. Union\n";
        cout << "5. Intersection\n";
        cout << "6. Complement\n";
        cout << "7. Difference\n";
        cout << "8. Symmetric Difference\n";
        cout << "9. Cartesian Product\n";
        cout << "10. Display Sets\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter element to check in Set A: ";
            cin >> x;

            if (A.isMember(x))
                cout << "Element is present.\n";
            else
                cout << "Element is not present.\n";

            break;

        case 2:
            A.powerSet();
            break;

        case 3:
            if (A.isSubset(B))
                cout << "A is subset of B\n";
            else
                cout << "A is not subset of B\n";

            break;

        case 4:
            A.Union(B);
            break;

        case 5:
            A.Intersection(B);
            break;

        case 6:
            cout << "Enter Universal Set\n";
            U.inputSet();

            A.Complement(U);
            break;

        case 7:
            A.Difference(B);
            break;

        case 8:
            A.SymmetricDifference(B);
            break;

        case 9:
            A.CartesianProduct(B);
            break;

        case 10:
            cout << "Set A = ";
            A.display();

            cout << "Set B = ";
            B.display();
            break;

        case 0:
            cout << "Program Ended.\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}