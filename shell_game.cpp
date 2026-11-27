#include <bits/stdc++.h>
using namespace std;

int m[101][4];
int cnt;
int n,nmax;

int main()
{
    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=3; j++){
            cin>>m[i][j];
        }
    }
    for(int xu=1; xu<=3; xu++){
        cnt=0;
        int r[4]{};
        r[xu]=1;
        for(int att=1; att<=n; att++){
            swap(r[m[att][1]], r[m[att][2]]);
            if(r[m[att][3]]==1){
                cnt++;
            }
        }
        nmax=max(nmax, cnt);
    }
    cout<<nmax;
}