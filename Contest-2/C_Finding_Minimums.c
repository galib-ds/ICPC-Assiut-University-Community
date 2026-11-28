#include<stdio.h>

int main()
{
    int n,k;
    scanf("%d %d",&n,&k);
    
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    int min;
    for(int i=0; i<n; i+=k){
        min=arr[i];
        for(int j=i; j<i+k && j<n; j++){
            if(min>arr[j]){
            min = arr[j];}
        }
        printf("%d ",min);
    }
 
    return 0;
}