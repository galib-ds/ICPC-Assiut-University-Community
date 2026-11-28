#include <stdio.h>

int main(){

    int t;
    scanf("%d", &t);

    int max_cnt = 0;
    for (int i=1; i<=t ;i++){
        
        long long n;
        scanf("%lld", &n);

        int cnt = 0;
        while(n%2==0){
            cnt++;
            n /= 2;
        }
        if (cnt > max_cnt){
            max_cnt = cnt;
        }
    }
    printf("%d\n", max_cnt);

    return 0;
}