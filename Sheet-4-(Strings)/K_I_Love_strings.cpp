//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/K

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    while(n--){
        string s,t;
        cin >> s >> t;

        int sz = max(s.size(), t.size());
        for(int i=0; i<sz; i++){
            if(i<s.size())cout << s[i];
            if(i<t.size())cout << t[i];
        }cout << endl;
    }
    return 0;
}