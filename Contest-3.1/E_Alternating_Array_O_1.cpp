#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    int ops_start_pos = 0;
    int ops_start_neg = 0;

    for(int i=0; i<n; i++){
        int x;
        cin >> x;

        bool should_be_pos = (i%2==0);
        bool is_pos = (x>0);

        if(is_pos!=should_be_pos){
            ops_start_pos++;
        }else{
            ops_start_neg++;
        }
    }

    cout << min(ops_start_pos, ops_start_neg) << '\n';
    return 0;
}