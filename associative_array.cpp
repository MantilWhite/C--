#include <bits/stdc++.h>
using namespace std;

long long q,k,v,l;

int main()
{
    cin>>q;
    map<long long,long long> m;
    map<long long,long long> a;
    for(int i=0; i<q; i++){
        int b;
        cin>>b;
        if(b==0){
            cin>>k>>v;
            a[k]=v;
        }
        if(b==1){
            cin>>k;
            m[l]=a[k];
            l++;
        }
    }
    for(int i=0; i<m.size(); i++){
        cout<<m[i]<<endl;
    }
}