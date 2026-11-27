#include <bits/stdc++.h>
using namespace std;

int a[101][101];
int n,x1,b,x2,y2;

int main()
{
    for(int i=1; i<=101; i++){
        for(int j=1; j<=101; j++) a[i][j]=1;
        }

    cin>>n;

    int count=0;
    for(int i=1; i<=n; i++){
        cin>>x1>>b>>x2>>y2;
        for(int x=x1; x<=x2; x++){
            for(int y=b; y<=y2; y++){
                count += a[x][y];
                a[x][y] = 0;
            }
        }
    }
    cout<<count;
    return 0;
}