#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while (t--){

       int n;
       cin >> n;

       int a[n];
       for(int i=0; i<n; i++){
            cin >> a[i];
       }

       int min_val = INT_MAX;

       for(int i=0; i<n-1; i++){
            for(int j=i+1; j<n; j++){
               if(min_val > a[i]+a[j]+j-i){
                    min_val = a[i]+a[j]+j-i;
               } 
          }
       }
       
       cout << min_val << endl;

    }
    
    return 0;
}