#include <bits/stdc++.h>
using namespace std;

int n,m;
int seg_n[101];
int seg_m[101];
int a[101];
int b[101];
int lim[101];
int spe[101];

int main()
{
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);

    cin>>n>>m;
    for(int i=1; i<=n; i++){
        cin>>seg_n[i]>>lim[i];
    }
    for(int i=1; i<=m; i++){
        cin>>seg_m[i]>>spe[i];
    }
    
    int e=0, f=0,j=0;
    for(int i=1; i<=n; i++){
        e+=seg_n[i];
        for(j; j<=e; j++){
            a[j]=lim[i];
        }
    }
    j=0;
    for(int i=1; i<=m; i++){
        f+=seg_m[i];
        for(j; j<=f; j++){
            b[j]=spe[i];
        }
        
    }
    int nmax=0;
    for(int i=0; i<=100; i++){
        nmax=max(nmax, b[i]-a[i]);
    }
    cout<<nmax;
}