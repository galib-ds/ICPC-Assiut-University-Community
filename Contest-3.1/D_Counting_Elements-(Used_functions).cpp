//! https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/D

#include <bits/stdc++.h>
using namespace std;

int main(){  
    int n;
    cin >> n;

    vector<int> a;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;  
        a.push_back(x); 
    }

    int cnt = 0;
    for(int i=0; i<n; i++){
        if(find(a.begin(), a.end(), a[i]+1)!=a.end()){
            cnt++;
        }
    }

    cout << cnt << endl;
      
    return 0;
}