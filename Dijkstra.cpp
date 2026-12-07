//Aim: To find the shortest path from a source vertex to all other vertices using Dijkstra's Algorithm

#include <iostream>
using namespace std;

#define INF 9999

int main() {
    // Aim: To find shortest paths using Dijkstra's Algorithm.

    int n, graph[10][10];
    int dist[10], visited[10] = {0};
    int source;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (0 for no edge):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];

            if (i != j && graph[i][j] == 0)
                graph[i][j] = INF;
        }
    }

    cout << "Enter source vertex (0 to " << n - 1 << "): ";
    cin >> source;

    for (int i = 0; i < n; i++)
        dist[i] = INF;

    dist[source] = 0;

    for (int count = 0; count < n - 1; count++) {
        int minDist = INF;
        int u = -1;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < minDist) {
                minDist = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (int v = 0; v < n; v++) {
            if (!visited[v] && graph[u][v] != INF &&
                dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nShortest distances:\n";

    for (int i = 0; i < n; i++) {
        cout << "Vertex " << i << " : ";

        if (dist[i] == INF)
            cout << "Not reachable";
        else
            cout << dist[i];

        cout << endl;
    }

    return 0;
}
