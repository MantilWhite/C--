#include <bits/stdc++.h>
using namespace std;\

int c[4];
int m[4];

int main()
{
    freopen("mixmilk.in", "r", stdin);
    freopen("mixmilk.out", "w", stdout);

    for(int i=0; i<=2; i++){
        cin>>c[i]>>m[i];
    }

    int i=0;
    for(int op=1; op<=100; op++){
        int dif=abs(m[(i+1)%3]-c[(i+1)%3]);
        m[(i+1)%3]=min(c[(i+1)%3], m[(i+1)%3]+m[i]);
        m[i]=max(0, m[i]-dif);
        i=(i+1)%3;
    }
    for(int k=0; k<=2; k++){
        cout<<m[k]<<endl;
    }
}