#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    long long p1=0, p2=1, fib=0;
    if(n==1){
        cout << p1 << '\n';
        return 0;
    }else if(n==2){
        cout << p2 << '\n';
        return 0;
    }else{
        for(int i=3; i<=n; i++){
            fib=p1+p2;
            p1=p2;
            p2=fib;
        }
    }
    
    cout << fib << '\n';
    return 0;
}

