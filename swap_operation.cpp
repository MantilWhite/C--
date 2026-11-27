#include <bits/stdc++.h>
using namespace std;

int a[101][101];
int n,m,q;

int main()
{
    cin>>n>>m>>q;
    for(int x=1; x<=n; x++){
        for(int y=1; y<=m; y++){
            cin>>a[x][y];
        }
    }
    for(int z=1; z<=q; z++){
        int cmd,i,j;
        cin>>cmd>>i>>j;
        if(cmd==1){
            for(int q=1; q<=m; q++){
                swap(a[i][q],a[j][q]);
            }
        }
        if(cmd==2){
            for(int w=1; w<=n; w++){
                swap(a[w][i],a[w][j]);
            }
        }
    }
    for(int x=1; x<=n; x++){
        for(int y=1; y<=m; y++){
            cout<<a[x][y]<<" ";
        }
        cout<<endl;
    }
}