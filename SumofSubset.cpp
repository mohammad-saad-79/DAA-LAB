#include <bits/stdc++.h>
using namespace std;

int w[10], x[10] = {0};
int n, m;
bool found = false;

void sumOfSubset(int s, int k, int r) {
    int i;
    x[k] = 1;
    if (s + w[k] == m) {
        found = true;
        for (i = 1; i <= n; i++)
            cout << w[i] << " ----- " << x[i] << endl;
        cout << endl;
        x[k] = 0;
    } else if (s + w[k] + w[k + 1] <= m) {
        sumOfSubset(s + w[k], k + 1, r - w[k]);
    }
    if ((s + r - w[k] >= m) && (s + w[k + 1] <= m)) {
        x[k] = 0;
        sumOfSubset(s, k + 1, r - w[k]);
    }
}

int main() {
    int i, s = 0, r = 0, k = 1;
    cout << "Enter no. of elements in the set: ";
    cin >> n;
    cout << "Enter elements: ";
    for (i = 1; i <= n; i++) {
        cin >> w[i];
        r += w[i];
    }
    cout << "Enter m(sum) value: ";
    cin >> m;
    sumOfSubset(s, k, r);
    if (!found)
        cout << "No solution exists" << endl;
    return 0;
}