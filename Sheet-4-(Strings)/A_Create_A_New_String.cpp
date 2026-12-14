//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/A

#include <bits/stdc++.h>
using namespace std;

int main(){

    char s[1001], t[1001];
    cin >> s >> t;
    
    int i=0, len_s=0, len_t=0;
    while(s[i]!='\0'){
        len_s++;
        i++;
    }

    int j=0;
    while(t[j]!='\0'){
        len_t++;
        j++;
    }
    
    cout << len_s << " " << len_t << endl;
    cout << s << " " << t << endl;

    return 0;
}