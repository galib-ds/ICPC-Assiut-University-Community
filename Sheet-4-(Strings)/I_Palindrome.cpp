#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;
    cin >> s;

    string rs;
    rs = s;

    reverse(rs.begin(), rs.end());

    if(rs == s){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }

    return 0;
}