#include <bits/stdc++.h>
using namespace std;

int main(){
    string start = "";
    
    for(int i=0; i<2; i++){
        string row;
        cin>>row;
        start+=row;
    }
    
    string target = "123-";
    
    queue<pair<string, int>> q;
    set<string> visited;
    
    q.push({start, 0});
    visited.insert(start);
    
    vector<vector<int>> moves = {
        {1, 2},
        {0, 3},
        {0, 3},
        {1, 2}
    };
    
    while (!q.empty()) {
        auto [state, dist] = q.front();
        q.pop();

        if (state == target) {
            cout << dist << endl;
            return 0;
        }

        int emptyPos = state.find('-');

        for (int nextPos : moves[emptyPos]) {
            string nextState = state;

            swap(nextState[emptyPos], nextState[nextPos]);

            if (!visited.count(nextState)) {
                visited.insert(nextState);
                q.push({nextState, dist + 1});
            }
        }
    }

    return 0;
    
}