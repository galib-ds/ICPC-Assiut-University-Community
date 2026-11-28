#include <bits/stdc++.h>
using namespace std;

int main(){
      
    int n, a, b;
    cin >> n >> a >> b;

    int sum=0;
    for(int i=1; i<=n; i++){
        int num = i, d_sum=0;
        while(num!=0){
            int dgt = num%10;
            d_sum += dgt;
            num /= 10;
        }
        if(d_sum >= a && d_sum <= b){
            sum += i;
        }
    }

    cout << sum;
      
    return 0;
}