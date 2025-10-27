#include<bits/stdc++.h>
using namespace std;
#define N 4

int board[N][N];
void printSolution() {
    int i, j;
    for(i = 0; i < N; i++) {
        for(j = 0; j < N; j++)
            cout << board[i][j] << " "; 
        cout << endl;
    }
    cout << endl;
}
int isSafe(int row, int col) {
    int i, j;
    for(i = 0; i < col; i++)
        if(board[row][i])
            return 0;
    for(i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if(board[i][j]) return 0;
    for(i = row, j = col; i < N && j >= 0; i++, j--)
        if(board[i][j]) return 0;
    return 1;
}
int NQP(int col) {
    int i, res = 0;
    if(col >= N) {
        printSolution();
        return 1;
    }
    for(i = 0; i < N; i++) {
        if(isSafe(i, col)) {
            board[i][col] = 1;
            res = NQP(col + 1);
            board[i][col] = 0;
        }
    }
    return res;
}
int main() {
    if(!NQP(0))
        cout << "No more solution exist\n";
}
