//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/V

#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;
    cin >> s;

    for(int i=0; i+5<=s.size(); i++){
        if(s.substr(i, 5) == "EGYPT"){
            s.replace(i,5," ");
        }
    }

    cout << s << endl;

    return 0;
}