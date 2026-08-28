#include <iostream>
#include <vector>
using namespace std;

vector<int> mergeLine(vector<int> line) {
    vector<int> tiles;

    // Buang semua 0
    for (int x : line) {
        if (x != 0) {
            tiles.push_back(x);
        }
    }

    vector<int> result;

    int i = 0;

    while (i < tiles.size()) {

        // Jika dua tile bersebelahan sama
        if (i + 1 < tiles.size() &&
            tiles[i] == tiles[i + 1]) {

            result.push_back(tiles[i] * 2);
            i += 2;

        } else {
            result.push_back(tiles[i]);
            i++;
        }
    }

    // Tambahkan 0
    while (result.size() < 4) {
        result.push_back(0);
    }

    return result;
}


int main() {

    vector<vector<int>> board(4, vector<int>(4));

    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            cin >> board[r][c];
        }
    }

    int move;
    cin >> move;


    // LEFT
    if (move == 0) {

        for (int r = 0; r < 4; r++) {
            board[r] = mergeLine(board[r]);
        }
    }


    // RIGHT
    else if (move == 2) {

        for (int r = 0; r < 4; r++) {

            vector<int> line;

            for (int c = 3; c >= 0; c--) {
                line.push_back(board[r][c]);
            }

            line = mergeLine(line);

            for (int c = 3, i = 0; c >= 0; c--, i++) {
                board[r][c] = line[i];
            }
        }
    }


    // UP
    else if (move == 1) {

        for (int c = 0; c < 4; c++) {

            vector<int> line;

            for (int r = 0; r < 4; r++) {
                line.push_back(board[r][c]);
            }

            line = mergeLine(line);

            for (int r = 0; r < 4; r++) {
                board[r][c] = line[r];
            }
        }
    }


    // DOWN
    else if (move == 3) {

        for (int c = 0; c < 4; c++) {

            vector<int> line;

            for (int r = 3; r >= 0; r--) {
                line.push_back(board[r][c]);
            }

            line = mergeLine(line);

            for (int r = 3, i = 0; r >= 0; r--, i++) {
                board[r][c] = line[i];
            }
        }
    }


    // Output
    for (int r = 0; r < 4; r++) {

        for (int c = 0; c < 4; c++) {

            if (c > 0) {
                cout << " ";
            }

            cout << board[r][c];
        }

        cout << "\n";
    }

    return 0;
}