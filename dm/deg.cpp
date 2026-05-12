#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    int graph[10][10];

    cout << "Enter adjacency matrix of directed graph:\n";

    // Input adjacency matrix
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> graph[i][j];
        }
    }

    int indegree[10] = {0};
    int outdegree[10] = {0};

    // Calculate in-degree and out-degree
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (graph[i][j] == 1)
            {
                outdegree[i]++;
                indegree[j]++;
            }
        }
    }

    // Display result
    cout << "\nVertex\tIn-Degree\tOut-Degree\n";

    for (int i = 0; i < n; i++)
    {
        cout << i << "\t"
             << indegree[i] << "\t\t"
             << outdegree[i] << endl;
    }

    return 0;
}