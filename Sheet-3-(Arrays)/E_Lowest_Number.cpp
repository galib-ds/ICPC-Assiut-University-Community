#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    int min = INT_MAX;
    int loc=0;
    for(int i=0; i<n; i++){
        if(min > a[i]){
            min = a[i];
            loc = i+1;
        }
    }

    cout << min << " " << loc << endl;

    return 0;
}