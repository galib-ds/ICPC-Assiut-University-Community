#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    int a[n], ca[1000]={0};
    for(int i=0; i<n; i++){
        cin >> a[i];
        ca[a[i]]++;
    }

    int cnt=0;
    for(int i=0; i<1000; i++){
        if(ca[i]!=0 && ca[i+1]!=0){
            if(ca[i]>1){
                cnt+=ca[i];
            }else{
                cnt++;
            }
        }
    }

    cout << cnt << endl;

    return 0;
}