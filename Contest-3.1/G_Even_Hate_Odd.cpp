#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){

        int n;
        cin >> n;

        int tr = n/2;
        int e=0;
        for(int i=0; i<n; i++){
            int tmp;
            cin >> tmp;
            if(tmp%2==0){
                e++;
            }
        }
        
        if(n%2!=0){
            cout << "-1\n";
        }else{
            cout << abs(tr-e) << endl; 
        }

    }

    return 0;
}