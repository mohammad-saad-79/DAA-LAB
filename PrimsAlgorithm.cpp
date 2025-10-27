#include <bits/stdc++.h>
using namespace std;

void prims(int n, int cost[10][10]) {
    int visited[10] = {0};
    int mincost = 0;
    int u = 0, v = 0;
    visited[0] = 1;
    cout << "\nEdges in the Minimum Spanning Tree:\n";
    for (int ne = 1; ne < n; ne++) {
        int min = 999;
        for (int i = 0; i < n; i++) {
            if (visited[i]) {
                for (int j = 0; j < n; j++) {
                    if (!visited[j] && cost[i][j] < min) {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }
        visited[v] = 1;
        mincost += min;
        cout << "Edge " << u << " --> " << v << " = " << min << endl;
    }
    cout << "\nMinimum Cost of Spanning Tree = " << mincost << endl;
}

int main() {
    int n = 3;
    int cost[10][10] = {
        {0, 5, 0},
        {5, 0, 3},
        {10, 0, 3}
    };
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }
    prims(n, cost);
    return 0;
}
