#include <bits/stdc++.h>
using namespace std;

int a,b,c,m,n,k;

int main()
{
    cin>>a>>b>>c;
    
    m=max({a,b,c});
    n=min({a,b,c});
    k=a+b+c-m-n;
    cout<<m<<" "<<k<<" "<<n;
}