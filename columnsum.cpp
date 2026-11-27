#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int m;
    cin>>n;
    cin>>m;
    long long a[101][101];
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=m; j++)
        cin>>a[i][j];
    }

    for(int j=1; j<=m; j++)
    {
        int sum=0;
        for(int i=1; i<=n; i++)
        sum+=a[i][j];
        cout<<sum<<" ";
    }
    return 0;
}