#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<int, int> mp;
    int n;
    cin>>n;
    int x;
    cin>>x;
    for(int i=1; i<=n; i++){
        int a;
        cin>>a;
        mp[a]=i;
        if(mp[x-a]!=0){
            cout<<mp[a]<<" "<<mp[x-a];
            return 0;
        }
    }
    cout<<"IMPOSSIBLE";
}