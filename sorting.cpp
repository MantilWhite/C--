#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];

    //sort
    int m=n;
    while(1){
        //breakcommand
        if(n==0) break;
        //iterate
        int nmax=-INT_MAX;
        int nmax_id;
        for(int i=0; i<n; i++){
            if(nmax<a[i]){
                nmax=a[i];
                nmax_id=i;
            }
        }
        int temp=a[n-1];
        a[n-1]=a[nmax_id];
        a[nmax_id]=temp;
        n--;
    }
    for(int i=0; i<m; i++){
        cout<<a[i]<<" ";
    }
}