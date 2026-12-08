#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int n,m;
    cin >> n >> m;

    int a[n], f[m+1]={0};
    for(int i=0; i<n; i++){
        cin >> a[i];
        f[a[i]]++;
    }

    for(int i=1; i<=m; i++){
        cout << f[i] << endl;
    }

    return 0;
}