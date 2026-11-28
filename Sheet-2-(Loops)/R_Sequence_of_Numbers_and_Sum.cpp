#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int m,n;
    while(cin >> m >> n){
        
        int sum=0;
        if(m <=0 || n <= 0){
            return 0;
        }

        if(m<n){
            swap(m,n);
        }
        
        for(int i=n; i <=m; i++){
            sum += i;
            cout << i << " ";
        }
        cout << "sum =" << sum << endl;
        
    }
      
    return 0;
}