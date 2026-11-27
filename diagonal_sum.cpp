#include <bits/stdc++.h>
using namespace std;

int n,m,x,y;
int a[101][101];

int main()
{
    //khai bao ma tran
    cin>>n>>m>>x>>y;
    
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++) cin>>a[i][j];
    }
    
    //solve
    int s1=0;
    int s2=0;
    int s3=0;
    int s4=0;

    for(int i=1; i<x && i<y; i++){
        s1+=a[x-i][y-i];
        //cout<<a[x-i][y-i]<<" ";
    }
    for(int i=1; i<x && i<=(m-y); i++){
        s2+=a[x-i][y+i];
        //cout<<a[x-i][y+i]<<" ";
    }
    for(int i=1; i<=(n-x) && i<y; i++){
        s3+=a[x+i][y-i];
        //cout<<a[x+i][y-i]<<" ";
    }
    for(int i=1; i<=(n-x) && i<=(m-y); i++){
        s4+=a[x+i][y+i];
        //cout<<a[x+i][y+i]<<" ";
    }
    int sum = s1 + s2 + s3 + s4 + a[x][y];
    cout<<sum;
    return 0;
}