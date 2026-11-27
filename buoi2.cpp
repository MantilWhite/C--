#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    long long a[101][101];
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            a[i][j]=0;
    for(int i=1; i<=n; i++)
    {
        a[i][1]=1;
        a[i][i]=1;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            if(a[i][j]==0)
            {
                a[i][j]=a[i-1][j-1]+a[i-1][j];
            }
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}