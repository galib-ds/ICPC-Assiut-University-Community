#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin >> n >> q;

    long long prefix[n+1]={0};

    for(int i=1; i<=n; i++){
        long long x;
        cin >> x;
        prefix[i] = prefix[i-1]+x;
    }

    while(q--){
        int l, r;
        cin >> l >> r;
        long long sum = prefix[r]-prefix[l-1];
        cout << sum << '\n';
    }

    return 0;
}
