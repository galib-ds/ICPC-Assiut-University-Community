//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/P

#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    getline(cin,s);
    istringstream ss(s);
    int cnt=0;
    string word;
    while(ss >> word){
        for(int i=0; i<word.size(); i++){
            if((word[i]>='a' && word[i]<='z')||(word[i]>='A' && word[i]<='Z')){
                cnt++;
                break;
            }
        }
    }
    cout << cnt;
    return 0;
}