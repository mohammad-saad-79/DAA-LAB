#include <bits/stdc++.h>
using namespace std;

void dijkstras(int n, int cost[10][10], int s, int dist[10]) {
    int visited[10] = {0};
    for (int i = 0; i < n; i++) {
        dist[i] = cost[s][i];
    }
    visited[s] = 1;
    dist[s] = 0;
    for (int count = 1; count < n; count++) {
        int min = INT_MAX, v = -1;
        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                v = i;
            }
        }
        if (v == -1) break;
        visited[v] = 1;
        for (int i = 0; i < n; i++) {
            if (!visited[i] && cost[v][i] != INT_MAX && dist[i] > dist[v] + cost[v][i]) {
                dist[i] = dist[v] + cost[v][i];
            }
        }
    }
}

int main() {
    int dist[10];
    int cost[10][10] = {
        {0, 10, 3, 20},
        {0, 0, 0, 5},
        {0, 2, 0, 3},
        {0, 0, 0, 0}
    };
    int n = 4, s = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (i != j && cost[i][j] == 0)
                cost[i][j] = INT_MAX;

    dijkstras(n, cost, s, dist);
    cout << "\nShortest paths from node " << s << ":\n";
    for (int i = 0; i < n; i++) {
        if (s != i) {
            if (dist[i] == INT_MAX)
                cout << s << " --> " << i << " = Unreachable\n";
            else
                cout << s << " --> " << i << " = " << dist[i] << "\n";
        }
    }
    return 0;
}