//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/C

#include <bits/stdc++.h>
using namespace std;

int main(){
    string X, Y;
    cin >> X >> Y;

    int n = min(X.size(), Y.size());

    for(int i=0; i<n; i++){
        if(X[i] < Y[i]){
            cout << X << endl;
            return 0;
        }
        else if(X[i] > Y[i]){
            cout << Y << endl;
            return 0;
        }
    }

    if(X.size() < Y.size()){
        cout << X << endl;
    }else{
        cout << Y << endl;
    }
    
    return 0;
}
