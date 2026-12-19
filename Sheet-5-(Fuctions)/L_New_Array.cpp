//! https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/L

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> a, b, c;

    for(int i=0; i<n; i++){
        int e;
        cin >> e;
        a.push_back(e);
    }

    for(int j=0; j<n; j++){
        int e;
        cin >> e;
        b.push_back(e);
    }

    c=b;

    c.insert(c.end(), a.begin(), a.end());
      
    for(int x:c){
        cout << x << " ";
    }

    return 0;
}