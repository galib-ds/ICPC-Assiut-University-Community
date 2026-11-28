#include <iostream>
#include <vector>
using namespace std;

int main(){

    int t;
    cin >> t;
    while (t--){

        long long n, s;
        cin >> n >> s;

        long long total = n*(n+1)/ 2;

        if(s>total){
            cout << -1 << '\n';
            continue;
        }

        vector<long long> ans;

        for (long long i = n; i >= 1; i--){

            if (i<=s){
                ans.push_back(i);
                s -= i;
            }

            if (s==0){
                break;
            }
        }

        for (int i = 0; i < ans.size(); i++){
            
            cout << ans[i];

            if (i != ans.size() - 1)
                cout << " ";
        }

        cout << '\n';
    }

    return 0;
}