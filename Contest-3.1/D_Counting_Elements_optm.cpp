#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    const int MAX_VAL=1001;
    int a[n], fa[MAX_VAL]={0};
    for(int i=0; i<n; i++){
        cin >> a[i];
        if(a[i]>=0 && a[i]<MAX_VAL){
            fa[a[i]]++;
        }
    }

    int cnt=0;
    for(int i=0; i<n; i++){
        int next_val = a[i]+1;
        if(next_val<MAX_VAL && fa[next_val]>0){
            cnt++;
        }
    }

    cout << cnt << endl;

    return 0;
}