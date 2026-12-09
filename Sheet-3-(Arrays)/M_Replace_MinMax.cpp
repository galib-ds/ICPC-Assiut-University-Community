#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    int a[n];
    for(int i=0; i<n; i++)
        cin >> a[i];

    int min = INT_MAX, l_mn = 0, max = INT_MIN, l_mx=0;
    for(int i=0; i<n; i++){
       
        if(min > a[i]){
            l_mn = i;
            min = a[i];
        }

        if(max < a[i]){
            l_mx = i;
            max = a[i];
        }
    }

    swap(a[l_mn],a[l_mx]);

    for(int i=0; i<n; i++)
        cout << a[i] << " ";

    return 0;
}