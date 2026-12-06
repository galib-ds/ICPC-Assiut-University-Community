#include <bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin >> n;

    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    bool isPalindrom = true;

    for(int i=0, j=n-1; i<=j ;i++, j--){
        if(a[i] != a[j]){
            isPalindrom = false;
            break;
        }
    }

    if(isPalindrom == true){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }

    return 0;
}