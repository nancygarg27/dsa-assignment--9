#include <iostream>
using namespace std;

int M, N;
char grid[100][100];
bool visited[100][100];

// Directions (UP, DOWN, LEFT, RIGHT)
int dx[4] = { -1, 1, 0, 0 };
int dy[4] = { 0, 0, -1, 1 };

bool isValid(int x, int y) {
    return (x >= 0 && x < M && y >= 0 && y < N);
}

void dfs(int x, int y) {
    visited[x][y] = true;

    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (isValid(nx, ny) && !visited[nx][ny] && grid[nx][ny] == '1') {
            dfs(nx, ny);
        }
    }
}

int countIslands() {
    int count = 0;

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {

            if (grid[i][j] == '1' && !visited[i][j]) {
                count++;
                dfs(i, j);   // explore that island fully
            }

        }
    }

    return count;
}

int main() {
    cin >> M >> N;

    for (int i = 0; i < M; i++)
        for (int j = 0; j < N; j++)
            cin >> grid[i][j];

    cout << countIslands();
    return 0;
}
