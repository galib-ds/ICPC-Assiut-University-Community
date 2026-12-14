//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/B

#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;
    getline(cin,s);

    for(char c: s){
        if(c!='\\'){
            cout << c;
        }else{
            break;
        }
    }

    return 0;
}