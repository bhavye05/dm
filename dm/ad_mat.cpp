#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    int graph[10][10];

    cout << "Enter adjacency matrix:\n";

    // Input adjacency matrix
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> graph[i][j];
        }
    }

    bool complete = true;

    // Check complete graph
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            // Diagonal should be 0
            if (i == j && graph[i][j] != 0)
            {
                complete = false;
            }

            // Other positions should be 1
            if (i != j && graph[i][j] != 1)
            {
                complete = false;
            }
        }
    }

    if (complete)
    {
        cout << "\nGraph is a Complete Graph.";
    }
    else
    {
        cout << "\nGraph is NOT a Complete Graph.";
    }

    return 0;
}