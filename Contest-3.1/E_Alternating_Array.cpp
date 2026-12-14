#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    int ops_start_pos = 0;
    int ops_start_neg = 0;

    for(int i=0; i<n; i++){
        bool should_be_pos = (i%2==0);
        bool is_pos = (a[i]>0);

        if(is_pos != should_be_pos){
            ops_start_pos++;
        }else{
            ops_start_neg++;
        }
    }

    cout << min(ops_start_pos, ops_start_neg) << '\n';

    return 0;
}