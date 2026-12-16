//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/E

#include <bits/stdc++.h>
using namespace std;

int main(){
      
    string s;
    cin >> s;

    int sum = 0;
    for(char x:s){
        sum += x-'0';
    }

    cout << sum << endl;
      
    return 0;
}