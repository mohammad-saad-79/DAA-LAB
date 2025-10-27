#include<bits/stdc++.h>
using namespace std;

void merge(vector<float>& ratio, vector<float>& w, vector<float>& p, int low, int mid, int high) {
    int i = low, j = mid + 1;
    vector<float> tr, tw, tp;
    while (i <= mid && j <= high) {
        if (ratio[i] >= ratio[j]) {
            tr.push_back(ratio[i]);
            tw.push_back(w[i]);
            tp.push_back(p[i]);
            i++;
        } else {
            tr.push_back(ratio[j]);
            tw.push_back(w[j]);
            tp.push_back(p[j]);
            j++;
        }
    }
    while (i <= mid) {
        tr.push_back(ratio[i]);
        tw.push_back(w[i]);
        tp.push_back(p[i]);
        i++;
    }
    while (j <= high) {
        tr.push_back(ratio[j]);
        tw.push_back(w[j]);
        tp.push_back(p[j]);
        j++;
    }
    for (int k = 0; k < tr.size(); ++k) {
        ratio[low + k] = tr[k];
        w[low + k] = tw[k];
        p[low + k] = tp[k];
    }
}

void mergeSort(vector<float>& ratio, vector<float>& w, vector<float>& p, int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(ratio, w, p, low, mid);
        mergeSort(ratio, w, p, mid + 1, high);
        merge(ratio, w, p, low, mid, high);
    }
}

void greedyKnapSack(int n, const vector<float>& w, const vector<float>& p, float capacity) {
    vector<float> x(n, 0.0);
    float totalProfit = 0.0;
    float remaining = capacity;
    int i;
    for (i = 0; i < n; ++i) {
        if (w[i] > remaining)
            break;
        x[i] = 1.0;
        totalProfit += p[i];
        remaining -= w[i];
    }
    if (i < n) {
        x[i] = remaining / w[i];
        totalProfit += x[i] * p[i];
    }
    cout << fixed << setprecision(2);
    cout << "\nMaximum profit is: " << totalProfit << endl;
}

int main() {
    int n;
    float capacity;
    cout << "Enter number of items: ";
    cin >> n;
    vector<float> p(n), w(n), ratio(n);
    cout << "Enter profits:\n";
    for (int i = 0; i < n; ++i)
        cin >> p[i];
    cout << "Enter weights:\n";
    for (int i = 0; i < n; ++i)
        cin >> w[i];
    cout << "Enter knapsack capacity: ";
    cin >> capacity;
    for (int i = 0; i < n; ++i)
        ratio[i] = p[i] / w[i];
    mergeSort(ratio, w, p, 0, n - 1);
    greedyKnapSack(n, w, p, capacity);
    return 0;
}