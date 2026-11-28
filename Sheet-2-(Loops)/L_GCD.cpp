#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int a, b;
    cin >> a >> b;

    if(a==b){
        cout << a << endl;
        return 0;
    }

    int n;
    if(a>b){
        n = a;
    }else{
        n = b;
    }

    int gcd;
    for(int i=1; i<=n/2; i++){
        if(a%i==0 && b%i==0){
            gcd = i;
        }
    }

    cout << gcd << endl;
      
    return 0;
}