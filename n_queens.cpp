#include <bits/stdc++.h>
using namespace std;

bool is_safe(vector<string>& board, int row, int col, int n) {

    // check left row
    for(int i = 0; i < col; i++) {
        if(board[row][i] == 'Q')
            return false;
    }

    // upper-left diagonal
    for(int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if(board[i][j] == 'Q')
            return false;
    }

    // lower-left diagonal
    for(int i = row, j = col; i < n && j >= 0; i++, j--) {
        if(board[i][j] == 'Q')
            return false;
    }

    return true;
}

bool solve(vector<string>& board, int col, int n) {

    if(col == n)
        return true;

    for(int row = 0; row < n; row++) {

        if(is_safe(board, row, col, n)) {

            board[row][col] = 'Q';

            if(solve(board, col + 1, n))
                return true;

            board[row][col] = '.';
        }
    }

    return false;
}

int main() {

    int n;
    cin >> n;

    vector<string> board(n, string(n, '.'));

    if(solve(board, 0, n)) {

        cout << "One Valid Solution:\n";

        for(string row : board)
            cout << row << "\n";

    } else {
        cout << "No solution exists\n";
    }

    return 0;
}
