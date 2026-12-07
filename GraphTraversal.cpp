//Aim: To implement Breadth First Search (BFS) and Depth First Search (DFS) for a given graph.
#include <iostream>
#include <queue>
using namespace std;

int graph[10][10] = {0};
bool visited[10] = {false};
int n;

void DFS(int vertex) {
    visited[vertex] = true;
    cout << vertex << " ";

    for (int i = 0; i < n; i++) {
        if (graph[vertex][i] == 1 && !visited[i]) {
            DFS(i);
        }
    }
}

void BFS(int start) {
    bool seen[10] = {false};
    queue<int> q;

    q.push(start);
    seen[start] = true;

    while (!q.empty()) {
        int vertex = q.front();
        q.pop();

        cout << vertex << " ";

        for (int i = 0; i < n; i++) {
            if (graph[vertex][i] == 1 && !seen[i]) {
                q.push(i);
                seen[i] = true;
            }
        }
    }
}

int main() {
    // Aim: To implement BFS and DFS in a graph.

    int edges, u, v, start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "Enter edges (vertices numbered 0 to n-1):\n";

    for (int i = 0; i < edges; i++) {
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "\nBFS Traversal: ";
    BFS(start);

    cout << "\nDFS Traversal: ";
    DFS(start);

    return 0;
}
