#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    int sebelumnya;
    cin >> sebelumnya;
    
    int total = 0;
    
    for (int i=1; i < n; i++){
        int sekarang;
        cin >> sekarang;
        
        if (sekarang > sebelumnya){
            total++;
        }
        
        sebelumnya = sekarang;
    }
    
    cout << total << endl;
    
    return 0;
}