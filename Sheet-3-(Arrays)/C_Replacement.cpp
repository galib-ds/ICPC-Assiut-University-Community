#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;
    while(n--){
        int a;
        cin >> a;
        if(a < 0)
            cout << "2 ";
        else if(a > 0)
            cout << "1 ";
        else
            cout << "0 ";
    }

    return 0;
}