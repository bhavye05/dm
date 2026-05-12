#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    vector<int> graph[10];

    // Input adjacency list
    for (int i = 0; i < n; i++)
    {
        int edges, vertex;

        cout << "\nEnter number of adjacent vertices for vertex " << i << ": ";
        cin >> edges;

        cout << "Enter adjacent vertices: ";

        for (int j = 0; j < edges; j++)
        {
            cin >> vertex;
            graph[i].push_back(vertex);
        }
    }

    bool complete = true;

    // Check complete graph
    for (int i = 0; i < n; i++)
    {
        if (graph[i].size() != n - 1)
        {
            complete = false;
            break;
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