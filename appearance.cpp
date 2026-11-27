#include <bits/stdc++.h>
using namespace std;

int n,m,x,y;
int b[15][15];
int a[15][15];

int main()
{
    cin>>n>>m>>x>>y;
    
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++) cin>>a[i][j];
    }
    
    
    for(int i=1; i<=x; i++){
        for(int j=1; j<=y; j++) cin>>b[i][j];
    }

    if(x>n || y>m)cout<<"NO";
    else
    {
       for(int i=1; i<=n-x+1; i++)
        {
            for(int j=1; j<=m-y+1; j++)
                {
                    int kt=1;
                    for(int xa=i, xb=1; xa<=i+x-1, xb<=x; xa++, xb++)
                    {
                        if(kt!=1)
                        {
                            break;
                        }
                        for(int ya=j, yb=1; ya<=j+y-1, yb<=y; ya++, yb++)
                            if(a[xa][ya]!=b[xb][yb])
                            {
                                kt=0;
                                break;
                            }   
                    }
                    if(kt==1)
                    { 
                        cout<<"YES";
                        return 0;
                    }
                }
        }
        cout<<"NO";
    }
}