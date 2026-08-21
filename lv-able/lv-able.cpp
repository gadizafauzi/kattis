#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    string s;

    cin >> n;
    cin >> s;

    //jika sudah mengandung lv
    if(s.find("lv") != string::npos){
        cout << 0 << endl;
        return 0;
    }

    //cek apkaah bisa lv dengan 1 operasi
    if(s.find('l') != string::npos ||
       s.find('v') != string::npos){
        cout << 1 << endl;
        return 0;
    }


    //selain itu
    cout << 2 << endl;
    return 0;
}