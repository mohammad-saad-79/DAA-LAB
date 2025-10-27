#include <bits/stdc++.h>
using namespace std;

int parent[10];
int find(int i) {
    while (parent[i])
        i = parent[i];
    return i;
}
int uni(int i, int j) {
    if (i != j) {
        parent[j] = i;
        return 1;
    }
    return 0;
}

int main() {
    int ne = 1, mincost = 0, a, b, u, v;
    int n = 5;
    int adj[10][10] = {
        {0, 10, 0, 5, 3},
        {10, 0, 9, 12, 0},
        {0, 9, 0, 2, 0},
        {5, 12, 2, 0, 7},
        {3, 0, 0, 7, 0}
    };
    for (int i = 0; i < n; i++) {
        cout << endl;
        for (int j = 0; j < n; j++) {
            if (adj[i][j] == 0)
                adj[i][j] = 999;
            cout << adj[i][j] << " ";
        }
    }
    cout << endl;
    while (ne < n) {
        int min = 999;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (adj[i][j] < min) {
                    min = adj[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }
        u = find(u);
        v = find(v);
        if (uni(u, v)) {
            cout << "\n" << ne << " edge (" << a << " " << b << ") = " << min;
            ne++;
            mincost += min;
        }
        adj[a][b] = adj[b][a] = 999;
    }
    cout << "\nMin cost = " << mincost << endl;
    return 0;
}