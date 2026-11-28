#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int n;
    cin >> n;

    int m = n;

    int x = 0;
    while(m != 0){
        int ldgt = m%10;
        m /= 10;
        x = (x*10)+ldgt;
    }
    
    cout << x << endl;

    if(n==x){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }

    return 0;
}