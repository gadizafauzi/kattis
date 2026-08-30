#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    if (n >= 13){
        n += 1;
    }
    
    cout  << n << endl;
    
    return 0;
}