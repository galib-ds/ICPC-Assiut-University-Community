//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/L

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin >> n >> q;
    string s;
    cin >> s;

    int l,r,pos;
    while(q--){
        string op;
        cin >> op;
    
        if(op=="pop_back"){
            s.pop_back();
        }else if(op=="front"){
            cout << s.front() << endl;
        }else if(op=="back"){
            cout << s.back() << endl;
        }else if(op=="sort"){
            cin >> l >> r;
            if(l>r){
                swap(l,r);
            }
            sort(s.begin()+l-1, s.begin()+r);
        }else if(op=="reverse"){
            cin >> l >> r;
            if(l>r){
                swap(l,r);
            }
            reverse(s.begin()+l-1, s.begin()+ r);
        }else if(op=="print"){
            cin >> pos;
            cout << s[pos-1] << endl;
        }else if(op=="substr"){
            cin >> l >> r;
            if(l>r){
                swap(l,r);
            }
            string subs = s.substr(l-1, (r-l)+1);
            cout << subs << endl;
        }else{
            char v;
            cin >> v;
            s.push_back(v);
        }
    }
    return 0;
}