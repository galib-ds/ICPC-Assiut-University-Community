//! https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/U

#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;
    cin >> s;
    
    int e=0, g=0, y=0, p=0, t=0;

    for(char c:s){
        switch (c){
        case 'E':
        case 'e':
            e++;
            break;
        case 'G':
        case 'g':
            g++;
            break;
        case 'Y':
        case 'y':
            y++;
            break;
        case 'P':
        case 'p':
            p++;
            break;
        case 'T':
        case 't':
            t++;
            break;
        default:
            break;
        }
    }

    int n=min({e,g,y,p,t});

    cout << n << endl;

    return 0;
}