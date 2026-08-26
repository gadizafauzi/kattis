#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, start, magic;
    cin >> n >> start >> magic;
    
    vector<int> board(n+1);
    
    for(int i=1;i<=n;i++){
        cin >> board[i];
    }
    
    vector<bool> visited(n+1, false);
    
    int pos = start;
    int hops = 0;
    
    while(true){
        //1.menang
        if(board[pos] == magic){
            cout << "magic\n";
            cout << hops << "\n";
            break;
        }
        
        //2.cycle
        if(visited[pos]){
            cout << "cycle\n";
            cout << hops << "\n";
            break;
        }
        
        visited[pos]=true;
        
        //3.lompat
        pos += board[pos];
        hops++;
        
        //4.kuluar papan
        if(pos<1){
            cout << "left\n";
            cout << hops << "\n";
            break;
        }
        
        if(pos>n){
            cout << "right\n";
            cout << hops << "\n";
            break;
        }
        
        
    }
    
    return 0;
}