#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    int ev=0, od=0, po=0, ne=0;
    for(int i=0; i<n; i++){
        
        if(a[i]%2==0){
            ev++;
        }else{
            od++;
        }

        if(a[i]>0){
            po++;
        }else if(a[i]<0){
            ne++;
        }
    }

    cout << "Even: " << ev << endl << "Odd: " << od << endl << "Positive: " << po << endl << "Negative: " << ne << endl;

    return 0;
}