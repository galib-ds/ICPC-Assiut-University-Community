#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int n;
    cin >> n;

    if(n==1){
        cout << 0 << " ";
    }else if(n>=2){
    
        int a=0, b=1;
        cout << "0 1" << " ";

        for(int i=2; i<n; i++){
            int c= a+b;
            cout << c << " ";
            a=b;
            b=c;
        }
    }
   
    return 0;
}