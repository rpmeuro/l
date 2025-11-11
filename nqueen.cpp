#include <iostream>
#include <vector>

using namespace std;

#define N 8

int solutionCount = 0;

bool isSafe(vector<string>& mat, int r, int c) {
    for (int i = 0; i < r; i++) {
        if (mat[i][c] == 'Q') return false;
    }

    int i = r, j = c;
    while (i >= 0 && j >= 0) {
        if (mat[i][j] == 'Q') return false;
        i--;
        j--;
    }

    i = r, j = c;
    while (i >= 0 && j < N) {
        if (mat[i][j] == 'Q') return false;
        i--;
        j++;
    }

    return true;
}

void printSolution(vector<string>& mat) {
    solutionCount++;
    cout << "Solution " << solutionCount << ":\n";

    cout << "  ";
    for (int j = 0; j < N; j++)
        cout << j << " ";
    cout << "\n";

    for (int i = 0; i < N; i++) {
        cout << i << " ";
        for (int j = 0; j < N; j++)
            cout << mat[i][j] << " ";
        cout << endl;
    }
    cout << endl;
}

void nQueen(vector<string>& mat, int r) {
    if (r == N) {
        printSolution(mat);
        return;
    }

    for (int i = 0; i < N; i++) {
        if (isSafe(mat, r, i)) {
            mat[r][i] = 'Q';
            nQueen(mat, r + 1);
            mat[r][i] = '-';
        }
    }
}

int main() {
    vector<string> mat(N, string(N, '-'));
    
    
    nQueen(mat, 0);

    cout << "Total solutions found: " << solutionCount << endl;

    return 0;
}
