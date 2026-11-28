#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        int byts[31] = {0}, i = 30;
        while(n!=0){ 
            int b = n%2;
            n /= 2;
            byts[i]=b;
            i--;
        }

        int num = 0, p = 0;
        for(int i=0; i<31; i++){
            
            if(byts[i]==1){
                num += pow(2,p);
                p++;
            }
        }

        cout << num << endl;

    }
      
    return 0;
}