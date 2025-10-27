#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, p[10], d[10], dmax = -1, i, k, ts[10], sum = 0;
    cout << "Enter number of jobs: ";
    cin >> n;
    for(i = 0; i < n; i++) {
        cout << "Enter profit "<< i + 1 <<": ";
        cin >> p[i];
        cout << "Enter deadline "<< i + 1 <<": ";
        cin >> d[i];
        if(dmax < d[i]) dmax = d[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (p[i] < p[j]) {
                swap(p[i], p[j]);
                swap(d[i], d[j]);
            }
        }
    }
    for(i = 0; i < dmax; i++) ts[i] = -1;
    for(i = 0; i < n; i++) {
        k = d[i] - 1;
        while(k >= 0) {
            if(ts[k] == -1) {
                ts[k] = p[i];
                sum += p[i];
                break;
            }
            k--;
        }
    }
    cout << "Here is the time space:" << endl;
    for(i = 0; i < dmax; i++) {
        if(ts[i] == -1)
            cout << "_ ";
        else
            cout << ts[i] << " ";
    }
    cout << "\nSum of all: " << sum;
    return 0;
}