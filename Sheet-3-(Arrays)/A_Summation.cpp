#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    long long sum=0;
    while(n--){
        long long e;
        cin >> e;
        sum += e;
    }

    sum<0 ? sum*=-1 : sum;
    
    cout << sum << endl;

    return 0;
}