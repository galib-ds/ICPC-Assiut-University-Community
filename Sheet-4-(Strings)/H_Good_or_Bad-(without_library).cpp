//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/H

#include <bits/stdc++.h>
using namespace std;

bool find_str(string s, string target){
    int ss = s.size();
    int starget = target.size();
    if(starget>ss) return false;

    for(int i=0; i<=ss-starget; i++){
        bool found = true;
        for(int j=0; j<starget; j++){
            if(s[i+j]!=target[j]){
                found = false;
                break;
            }
        }
        if(found) return true;
    }
    return false;
}

int main(){  
    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;

        if(find_str(s,"101") || find_str(s,"010")){
            cout << "Good\n";
        }else{
            cout << "Bad\n";
        }
    } 
    return 0;
}