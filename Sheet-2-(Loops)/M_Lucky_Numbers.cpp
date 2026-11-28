#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int a, b;
    cin >> a >> b;

    int cnt = 0;
    for(int i=a; i<=b; i++){
        int n = i, ldgt;

        while(n!=0){

            ldgt = n%10;
            if(ldgt == 4 || ldgt == 7){
                n/=10;
            }else{
                break;
            }
            
        }if(n==0){
            cout << i << " ";
            cnt++;
        }

    }if(cnt==0){
        cout << -1;
    }
      
    return 0;
}