//Aim: To represent cities as graph nodes and find the shortest route between two cities using Dijkstra's Algorithm.

#include <iostream>
using namespace std;

#define INF 99999

int main() {
    // Aim: To find the shortest route between cities.

    int n, graph[10][10];
    int dist[10], visited[10] = {0};
    int parent[10];
    int source, destination;

    string city[10];

    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter city names:\n";

    for (int i = 0; i < n; i++) {
        cin >> city[i];
    }

    cout << "\nEnter distance matrix:\n";
    cout << "(Enter 0 if there is no direct route)\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];

            if (i != j && graph[i][j] == 0)
                graph[i][j] = INF;
        }
    }

    cout << "Enter starting city number: ";
    cin >> source;

    cout << "Enter destination city number: ";
    cin >> destination;

    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        parent[i] = -1;
    }

    dist[source] = 0;

    for (int count = 0; count < n; count++) {
        int u = -1;
        int minimum = INF;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < minimum) {
                minimum = dist[i];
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
                parent[v] = u;
            }
        }
    }

    if (dist[destination] == INF) {
        cout << "No route available";
    }
    else {
        int path[10], count = 0;
        int current = destination;

        while (current != -1) {
            path[count++] = current;
            current = parent[current];
        }

        cout << "\nShortest Route: ";

        for (int i = count - 1; i >= 0; i--) {
            cout << city[path[i]];

            if (i > 0)
                cout << " -> ";
        }

        cout << "\nTotal Distance: "
             << dist[destination];
    }

    return 0;
}
