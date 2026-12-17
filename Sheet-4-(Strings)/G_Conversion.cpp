//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/G

#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;

    for(int i=0; i<s.size(); i++){     
        if(s[i]>='A' && s[i]<='Z'){
            s[i]= s[i]+('a'-'A');
        }else if(s[i]>='a' && s[i]<='z'){
            s[i]= s[i]-('a'-'A');
        }else{
            s[i]=' ';
        }
    }

    cout << s << endl;
      
    return 0;
}