#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){

        int n;
        cin >> n;

        long long ans = 0;
        int len = 0;
        int prv;

        for(int i=0; i<n; i++){
            
            int x;
            cin >> x;

            if(i==0 || x>=prv){
                len++;
            }else{
                len = 1;
            }

            ans += len;
            prv = x;
        }

        cout << ans << '\n';
    }

    return 0;
}
