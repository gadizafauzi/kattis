#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int R, C;
    cin >> R >> C;

    vector<string> grid(R);

    for (int i = 0; i < R; i++) {
        cin >> grid[i];
    }

    vector<vector<int>> component(
        R, vector<int>(C, -1)
    );

    int component_id = 0;

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    for (int r = 0; r < R; r++) {
        for (int c = 0; c < C; c++) {

            if (component[r][c] != -1)
                continue;

            char value = grid[r][c];

            queue<pair<int, int>> q;
            q.push({r, c});

            component[r][c] = component_id;

            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();

                for (int d = 0; d < 4; d++) {
                    int nx = x + dr[d];
                    int ny = y + dc[d];

                    if (nx >= 0 && nx < R &&
                        ny >= 0 && ny < C) {

                        if (component[nx][ny] == -1 &&
                            grid[nx][ny] == value) {

                            component[nx][ny] = component_id;
                            q.push({nx, ny});
                        }
                    }
                }
            }

            component_id++;
        }
    }

    int Q;
    cin >> Q;

    while (Q--) {
        int r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;

        r1--;
        c1--;
        r2--;
        c2--;

        if (component[r1][c1] == component[r2][c2]) {

            if (grid[r1][c1] == '0')
                cout << "binary\n";
            else
                cout << "decimal\n";

        } else {
            cout << "neither\n";
        }
    }

    return 0;
}