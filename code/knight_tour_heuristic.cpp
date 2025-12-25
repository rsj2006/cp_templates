#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

const int N = 8;
int dx[8] = {2, 1, -1, -2, -2, -1, 1, 2};
int dy[8] = {1, 2, 2, 1, -1, -2, -2, -1};

bool is_valid(int x, int y, vector<vector<int>> &board) {
    return x >= 0 && y >= 0 && x < N && y < N && board[x][y] == -1;
}

int count_options(int x, int y, vector<vector<int>> &board) {
    int count = 0;
    for (int i = 0; i < 8; ++i) {
        int nx = x + dx[i], ny = y + dy[i];
        if (is_valid(nx, ny, board)) count++;
    }
    return count;
}

bool knight_tour(int x, int y, int step, vector<vector<int>> &board) {
    if (step == N * N) return true;

    vector<pair<int, pair<int, int>>> moves;

    for (int i = 0; i < 8; ++i) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (is_valid(nx, ny, board)) {
            int deg = count_options(nx, ny, board);
            moves.push_back(make_pair(deg, make_pair(nx, ny)));
        }
    }

    sort(moves.begin(), moves.end());

    for (size_t i = 0; i < moves.size(); ++i) {
        int nx = moves[i].second.first;
        int ny = moves[i].second.second;
        board[nx][ny] = step;
        if (knight_tour(nx, ny, step + 1, board)) return true;
        board[nx][ny] = -1; // backtrack
    }

    return false;
}

int main() {
    int x, y;
    cin >> x >> y; // 1-based input
    x--; y--;
    swap(x,y);

    vector<vector<int>> board(N, vector<int>(N, -1));
    board[x][y] = 0;

    if (knight_tour(x, y, 1, board)) {
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < N; ++j)
                cout << setw(2) << board[i][j]+1 << " ";
            cout << "\n";
        }
    } else {
        cout << "No complete tour found.\n";
    }

    return 0;
}
