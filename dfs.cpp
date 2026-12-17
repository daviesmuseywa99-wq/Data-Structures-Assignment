
#include <iostream>
#include <vector>
using namespace std;

void DFS(int current, vector<vector<int>>& graph,
         vector<bool>& visited) {

    visited[current] = true;
    cout << current << " ";

    for (int neighbour : graph[current]) {
        if (!visited[neighbour]) {
            DFS(neighbour, graph, visited);
        }
    }
}

int main() {
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    vector<vector<int>> graph(vertices);
    vector<bool> visited(vertices, false);

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "Enter the edges:\n";

    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    if (start < 0 || start >= vertices) {
        cout << "Invalid starting vertex.\n";
        return 1;
    }

    cout << "DFS Traversal: ";
    DFS(start, graph, visited);

    cout << endl;

    return 0;
}
